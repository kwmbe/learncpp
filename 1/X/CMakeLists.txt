add_executable (1.X "main.cpp")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET 1.X PROPERTY CXX_STANDARD 20)
endif()
