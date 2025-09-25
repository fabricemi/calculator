# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\Calculate_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\Calculate_autogen.dir\\ParseCache.txt"
  "Calculate_autogen"
  )
endif()
