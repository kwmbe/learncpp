add_executable (5.1 "main.cpp")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET 5.1 PROPERTY CXX_STANDARD 20)
endif()
