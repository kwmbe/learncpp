add_executable (4.X.3 "main.cpp")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET 4.X.3 PROPERTY CXX_STANDARD 20)
endif()
