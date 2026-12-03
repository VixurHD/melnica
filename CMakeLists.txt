cmake_minimum_required(VERSION 3.11)
project(melnica C)

set(CMAKE_C_STANDARD 99)
set(CMAKE_C_STANDARD_REQUIRED ON)

include(FetchContent)

set(BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(BUILD_GAMES OFF CACHE BOOL "" FORCE)

FetchContent_Declare(
    raylib
    URL https://github.com/raysan5/raylib/archive/refs/tags/5.5.tar.gz
    DOWNLOAD_EXTRACT_TIMESTAMP TRUE
    GIT_REPOSITORY https://github.com/raysan5/raylib.git
    GIT_TAG 5.5
    GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(raylib)

add_executable(melnica 
    main.c
    scenes.c
    UI.c
    menu.c
    connect.c
    editor.c
)
target_link_libraries(melnica PRIVATE raylib)

if (WIN32)
    target_link_libraries(melnica PRIVATE winmm gdi32 opengl32)
endif()

if (APPLE)
    target_link_libraries(melnica PRIVATE "-framework IOKit" "-framework Cocoa" "-framework OpenGL")
endif()
