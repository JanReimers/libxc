set(examples basic get_refs)

foreach(example ${examples})
  add_executable(${example} ${example}.c)
  target_link_libraries(${example} xc m)
endforeach()

if(ENABLE_FORTRAN)
  foreach(example basic xcinfo)
    add_executable(${example}_f90 fortran/${example}.f90)
    target_link_libraries(${example}_f90 xcf03 xc)
  endforeach()
endif()

if(ENABLE_CUDA)
  add_executable(cuda_example cuda.cu)
  target_link_libraries(cuda_example xc m)
endif()

if(ENABLE_HIP)
  add_executable(rocm_example rocm.hip)
  target_link_libraries(rocm_example xc m)
endif()
