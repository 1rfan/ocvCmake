# CMakeList.txt : CMake project for ocvCmake, include source and define
# project specific logic here.
#

#cari opencv di vcpkg
set (OpenCV_DIR "${VCPKG_INSTALLED_DIR}/x64-windows/share/opencv4}")
find_package(OpenCV REQUIRED)

# Add source to this project's executable.
add_executable (${PROJECT_NAME} "ocvCmake.cpp" "ocvCmake.h")
target_link_libraries(${PROJECT_NAME} PRIVATE ${OpenCV_LIBS})

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET ${PROJECT_NAME} PROPERTY CXX_STANDARD 20)
endif()

# TODO: Add tests and install targets if needed.
