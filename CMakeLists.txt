cmake_minimum_required(VERSION 3.10)

project(hello_world)
find_package(Libssh2 REQUIRED)
find_package(Drogon REQUIRED)

add_executable(hello_world)

target_sources(
    hello_world
    PRIVATE
    src/main.cpp
)

target_link_libraries(hello_world Libssh2::libssh2)
target_link_libraries(hello_world Drogon::Drogon)
