message(STATUS "Creating sandbox...")

add_library(Sandbox "Sandbox.cpp")
target_include_directories(Sandbox PUBLIC "${CMAKE_SOURCE_DIR}/include/Core/Sandbox")

if (TARGET Sandbox)
  message(STATUS "Target Sandbox successfully created.")
else()
  message(WARNING "Target Sandbox failed to create.")
endif()
