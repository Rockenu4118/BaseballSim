cmake_minimum_required(VERSION 4.1)

set(PROJECT_NAME "BaseballSim")

project(${PROJECT_NAME})

set(CMAKE_CXX_STANDARD 23)

file(GLOB SOURCES "src/*.cpp")

add_executable(${PROJECT_NAME} ${SOURCES}
        src/GameWorld.h
        src/GameController.h
        src/Actor.h
        src/GameController.cpp
        src/consts.h
        src/GameWorld.cpp
        src/Actor.cpp
        docs/sample.cpp)

target_link_libraries(${PROJECT_NAME} sfml-graphics sfml-window sfml-system)
