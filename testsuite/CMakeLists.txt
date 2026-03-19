link_libraries(xc)
add_executable(xc-consistency xc-consistency.c)
add_executable(xc-get_data xc-get_data.c)

if(ENABLE_CUDA)
  set_source_files_properties(xc-consistency.c xc-get_data.c PROPERTIES LANGUAGE CUDA)
  set(XC_TEST_FLAGS "XC_FLAGS_ON_DEVICE" CACHE STRING "Flags that are passed to functional initialization")
elseif(ENABLE_HIP)
  set_source_files_properties(xc-consistency.c xc-get_data.c PROPERTIES LANGUAGE HIP)
  set(XC_TEST_FLAGS "XC_FLAGS_ON_DEVICE" CACHE STRING "Flags that are passed to functional initialization")
else()
  set_target_properties(xc-consistency xc-get_data PROPERTIES C_STANDARD 99 C_STANDARD_REQUIRED ON C_EXTENSIONS OFF)
  set(XC_TEST_FLAGS "XC_FLAGS_ON_HOST" CACHE STRING "Flags that are passed to functional initialization")
endif()

if(BUILD_SHARED_LIBS)
add_test (NAME python-tests
  COMMAND ${PYTHON_EXECUTABLE} xc-run_pytest
  WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}
)
set_tests_properties(python-tests
    PROPERTIES ENVIRONMENT "PYTHONPATH=${PROJECT_SOURCE_DIR}:$ENV{PYTHONPATH};LD_LIBRARY_PATH=${PROJECT_BINARY_DIR}:$ENV{LD_LIBRARY_PATH};XC_TEST_FLAGS=${XC_TEST_FLAGS}")
endif()
