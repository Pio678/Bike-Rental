# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "Bike-Rental_autogen"
  "CMakeFiles\\Bike-Rental_autogen.dir\\AutogenUsed.txt"
  "CMakeFiles\\Bike-Rental_autogen.dir\\ParseCache.txt"
  )
endif()
