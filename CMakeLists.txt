cmake_minimum_required(VERSION 3.10)
project(ugurs-cane)

add_library(capture
    src/implementations/capture/OpenCV/OpenCVCapture.cpp
)

target_include_directories(capture PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/src
)

add_executable(test)
target_sources(test PRIVATE tests/hello-world.cpp)
target_link_libraries(test PRIVATE capture)


add_executable(ugurs-cane)
target_sources(ugurs-cane PRIVATE apps/ugurs-cane-main/main.cpp)
target_link_libraries(ugurs-cane PRIVATE capture)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
