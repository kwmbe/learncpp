add_executable (4.12 "main.cpp")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET 4.12 PROPERTY CXX_STANDARD 20)
endif()
