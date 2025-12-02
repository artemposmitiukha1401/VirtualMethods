cmake_minimum_required(VERSION 4.0)
project(AnimalsIneritanceVirtual)

set(CMAKE_CXX_STANDARD 20)

add_executable(AnimalsIneritanceVirtual src/main.cpp
        src/Animal.cpp
        include/Animal.h
        src/herbivores.cpp
        include/herbivores.h
        src/rabbit.cpp
        include/rabbit.h
        src/elephant.cpp
        include/elephant.h
        src/giraffe.cpp
        include/giraffe.h
        src/carnivores.cpp
        include/carnivores.h
        src/wolf.cpp
        include/wolf.h
        src/eagle.cpp
        include/eagle.h
        src/shark.cpp
        include/shark.h)
