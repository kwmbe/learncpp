add_executable (1.11 "main.cpp")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET 1.11 PROPERTY CXX_STANDARD 20)
endif()
