add_executable (4.10 "main.cpp")
add_subdirectory ("3")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET 2.7 PROPERTY CXX_STANDARD 20)
endif()
