# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles\\appAssignment01_MusicPlayerApp_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\appAssignment01_MusicPlayerApp_autogen.dir\\ParseCache.txt"
  "appAssignment01_MusicPlayerApp_autogen"
  )
endif()
