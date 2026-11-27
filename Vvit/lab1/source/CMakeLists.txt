# Конфигурация сборки проекта HelloCMake
cmake_minimum_required(VERSION 3.10)

project(HelloCMake VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)

message(STATUS "====================")
message(STATUS "Проект: ${PROJECT_NAME}")
message(STATUS "Версия: ${PROJECT_VERSION}")
message(STATUS "Стандарт C++: ${CMAKE_CXX_STANDARD}")
message(STATUS "Компилятор C++: ${CMAKE_CXX_COMPILER_ID}")
message(STATUS "Сборочный каталог: ${CMAKE_BINARY_DIR}")
message(STATUS "Исходный каталог: ${CMAKE_SOURCE_DIR}")
message(STATUS "Выходной каталог: ${CMAKE_RUNTIME_OUTPUT_DIRECTORY}")
message(STATUS "Платформа: ${CMAKE_SYSTEM_NAME}")
message(STATUS "====================")

add_executable(HelloCMake main.cpp)
