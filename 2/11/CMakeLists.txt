add_executable (2.11 "main.cpp" "add.cpp")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET 2.11 PROPERTY CXX_STANDARD 20)
endif()
