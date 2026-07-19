link_libraries(xc)
add_executable(xc-get_data xc-get_data.c)

if(ENABLE_CUDA)
  set_source_files_properties(xc-get_data.c PROPERTIES LANGUAGE CUDA)
  set(XC_TEST_FLAGS "XC_FLAGS_ON_DEVICE" CACHE STRING "Flags that are passed to functional initialization")
elseif(ENABLE_HIP)
  set_source_files_properties(xc-get_data.c PROPERTIES LANGUAGE HIP)
  set(XC_TEST_FLAGS "XC_FLAGS_ON_DEVICE" CACHE STRING "Flags that are passed to functional initialization")
else()
  set_target_properties(xc-get_data PROPERTIES C_STANDARD 99 C_STANDARD_REQUIRED ON C_EXTENSIONS OFF)
  set(XC_TEST_FLAGS "XC_FLAGS_ON_HOST" CACHE STRING "Flags that are passed to functional initialization")
endif()

if(BUILD_SHARED_LIBS)
add_test (NAME python-tests
  COMMAND ${PYTHON_EXECUTABLE} xc-run_pytest
  WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}
)
if(CMAKE_VERSION VERSION_GREATER_EQUAL 3.22)
  # ENVIRONMENT_MODIFICATION prepends rather than replaces, and uses the
  # platform's own list separator -- ":" on Unix, ";" on Windows. It also lets
  # us point at $<TARGET_FILE_DIR:xc>, which is the only way to name the
  # library directory under a multi-config generator: Visual Studio puts the
  # DLL in <build>/Debug, not <build>.
  #
  # PATH is what matters on Windows (LD_LIBRARY_PATH means nothing there):
  # pylibxc looks for a module-local libxc.dll and then falls back to
  # find_library("xc"), which searches PATH.
  set_tests_properties(python-tests PROPERTIES
    ENVIRONMENT_MODIFICATION
      "PYTHONPATH=path_list_prepend:${PROJECT_SOURCE_DIR};LD_LIBRARY_PATH=path_list_prepend:$<TARGET_FILE_DIR:xc>;DYLD_LIBRARY_PATH=path_list_prepend:$<TARGET_FILE_DIR:xc>;PATH=path_list_prepend:$<TARGET_FILE_DIR:xc>"
    ENVIRONMENT "XC_TEST_FLAGS=${XC_TEST_FLAGS}")
else()
  set_tests_properties(python-tests
      PROPERTIES ENVIRONMENT "PYTHONPATH=${PROJECT_SOURCE_DIR}:$ENV{PYTHONPATH};LD_LIBRARY_PATH=${PROJECT_BINARY_DIR}:$ENV{LD_LIBRARY_PATH};XC_TEST_FLAGS=${XC_TEST_FLAGS}")
endif()
endif()

# Host-side C unit tests: special-function accuracy + the public API.
# Skipped on CUDA/HIP builds, which exercise functional values through the
# pytest suite (with XC_FLAGS_ON_HOST) instead.
if(NOT ENABLE_CUDA AND NOT ENABLE_HIP)
  add_executable(xc-special-functions xc-special-functions.c)
  add_executable(xc-api xc-api.c)
  add_executable(xc-distinct xc-distinct.c)
  set_target_properties(xc-special-functions xc-api xc-distinct
    PROPERTIES C_STANDARD 99 C_STANDARD_REQUIRED ON C_EXTENSIONS OFF)
  target_include_directories(xc-special-functions PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
  add_test(NAME special-functions COMMAND xc-special-functions)
  add_test(NAME api COMMAND xc-api)
  add_test(NAME distinct COMMAND xc-distinct)
  if(BUILD_SHARED_LIBS)
    set_tests_properties(special-functions api distinct
      PROPERTIES ENVIRONMENT "LD_LIBRARY_PATH=${PROJECT_BINARY_DIR}:$ENV{LD_LIBRARY_PATH}")
  endif()
endif()
