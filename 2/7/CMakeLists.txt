add_executable (2.7 "main.cpp" "get.cpp")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET 2.7 PROPERTY CXX_STANDARD 20)
endif()
