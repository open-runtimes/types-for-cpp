cmake_minimum_required(VERSION 3.14)
project(openruntimes LANGUAGES CXX)

add_library(openruntimes INTERFACE)
target_include_directories(openruntimes INTERFACE
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
    $<INSTALL_INTERFACE:include>
)

find_package(PkgConfig REQUIRED)
pkg_check_modules(JSONCPP REQUIRED jsoncpp)
find_package(Drogon CONFIG REQUIRED)

target_include_directories(openruntimes INTERFACE ${JSONCPP_INCLUDE_DIRS})
target_link_libraries(openruntimes INTERFACE ${JSONCPP_LIBRARIES} Drogon::Drogon)
