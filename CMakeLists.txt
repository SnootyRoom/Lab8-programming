cmake_minimum_required(VERSION 3.10.0)
project(Lab8-programming VERSION 0.1.0 LANGUAGES C CXX)


add_executable(publication_app
    Publication/Publication.h
    Publication/Publication.cpp
    Publication/main.cpp
)

add_executable(animal_app
    Animal/Animal.h
    Animal/Animal.cpp
    Animal/main.cpp
)

add_executable(shape_app
    Shape/Shape.h
    Shape/Shape.cpp
    Shape/main.cpp
)

add_executable(character_app
    Character/Character.h
    Character/Character.cpp
    Character/main.cpp
)