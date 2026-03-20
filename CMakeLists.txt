cmake_minimum_required(VERSION 3.0)

project(sorting LANGUAGES C)

add_executable(sorting main.c)

install(TARGETS sorting RUNTIME DESTINATION bin)
