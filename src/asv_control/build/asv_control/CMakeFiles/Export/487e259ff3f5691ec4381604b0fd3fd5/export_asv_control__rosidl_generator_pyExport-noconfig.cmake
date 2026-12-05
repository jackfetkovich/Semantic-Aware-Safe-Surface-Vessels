#----------------------------------------------------------------
# Generated CMake target import file.
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "asv_control::asv_control__rosidl_generator_py" for configuration ""
set_property(TARGET asv_control::asv_control__rosidl_generator_py APPEND PROPERTY IMPORTED_CONFIGURATIONS NOCONFIG)
set_target_properties(asv_control::asv_control__rosidl_generator_py PROPERTIES
  IMPORTED_LINK_DEPENDENT_LIBRARIES_NOCONFIG "asv_control::asv_control__rosidl_generator_c;Python3::Python;asv_control::asv_control__rosidl_typesupport_c"
  IMPORTED_LOCATION_NOCONFIG "${_IMPORT_PREFIX}/lib/libasv_control__rosidl_generator_py.so"
  IMPORTED_SONAME_NOCONFIG "libasv_control__rosidl_generator_py.so"
  )

list(APPEND _cmake_import_check_targets asv_control::asv_control__rosidl_generator_py )
list(APPEND _cmake_import_check_files_for_asv_control::asv_control__rosidl_generator_py "${_IMPORT_PREFIX}/lib/libasv_control__rosidl_generator_py.so" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
