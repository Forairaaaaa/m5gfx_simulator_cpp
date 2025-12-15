cmake_minimum_required(VERSION 3.14.0)
project(m5gfx_cpp_simulator VERSION 0.1.0 LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)

# sdl
find_package(SDL2 REQUIRED SDL2)
include_directories(PUBLIC ${SDL2_INCLUDE_DIRS})

# M5GFX sources
set(M5GFX_DIR "${CMAKE_CURRENT_SOURCE_DIR}/dependencies/M5GFX")
file(GLOB M5GFX_SOURCES
    "${M5GFX_DIR}/src/*.cpp"
    "${M5GFX_DIR}/src/lgfx/v1/*.cpp"
    "${M5GFX_DIR}/src/lgfx/v1/misc/*.cpp"
    "${M5GFX_DIR}/src/lgfx/v1/panel/*.cpp"
    "${M5GFX_DIR}/src/lgfx/v1/touch/*.cpp"
    "${M5GFX_DIR}/src/lgfx/utility/*.c"
    "${M5GFX_DIR}/src/lgfx/Fonts/efont/*.c"
    "${M5GFX_DIR}/src/lgfx/Fonts/IPA/*.c"
    "${M5GFX_DIR}/src/lgfx/v1/platforms/sdl/*.cpp"
)
add_library(M5GFX STATIC ${M5GFX_SOURCES})
target_include_directories(M5GFX PUBLIC 
    "${M5GFX_DIR}/src"
    "${SDL2_INCLUDE_DIRS}"
)
target_link_libraries(M5GFX PUBLIC ${SDL2_LIBRARIES})

add_executable(m5gfx_cpp_simulator utils/sdl_main.cpp main.cpp)

target_link_libraries(m5gfx_cpp_simulator PUBLIC 
    M5GFX
    ${SDL2_LIBRARIES}
)
