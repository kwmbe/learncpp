add_executable (4.11 "main.cpp")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET 4.11 PROPERTY CXX_STANDARD 20)
endif()
