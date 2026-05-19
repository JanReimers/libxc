set(examples basic get_refs)

foreach(example ${examples})
  add_executable(${example} ${example}.c)
  target_link_libraries(${example} xc)
endforeach()

# Skip the Fortran examples in GPU builds: libxc is compiled with
# relocatable device code (nvcc -dc / hipcc -fgpu-rdc), so its archive
# contains __cudaRegisterLinkedBinary_* symbols that are only resolved
# by nvcc/hipcc's device-link step. gfortran can't perform that step,
# so the Fortran examples fail to link. Mirrors BUILD_FORTRAN_EXAMPLES
# in configure.ac.
if(ENABLE_FORTRAN AND NOT ENABLE_CUDA AND NOT ENABLE_HIP)
  foreach(example basic xcinfo)
    add_executable(${example}_f90 fortran/${example}.f90)
    target_link_libraries(${example}_f90 xcf03 xc)
  endforeach()
endif()

if(ENABLE_CUDA)
  add_executable(cuda_example cuda.c)
  set_source_files_properties(cuda.c PROPERTIES LANGUAGE CUDA)
  target_link_libraries(cuda_example xc)
endif()

if(ENABLE_HIP)
  add_executable(rocm_example rocm.c)
  set_source_files_properties(rocm.c PROPERTIES LANGUAGE HIP)
  target_link_libraries(rocm_example xc)
endif()
