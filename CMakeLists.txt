cmake_minimum_required(VERSION 4.5 FATAL_ERROR)

project(ModulesWorkShop LANGUAGES CXX)

set (CMAKE_CXX_STANDARD 23)
set (CMAKE_CXX_EXTENSIONS OFF)
set (CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# warning policy for all, and some other needed options
set(CMAKE_COMPILE_WARNING_AS_ERROR ON)
add_compile_options(
    -Wall
    -Wextra
    -Wpedantic
    -Wconversion
    -Wsign-conversion
#    -Wshadow
    -Wnon-virtual-dtor
    -Wsuggest-override
    -pedantic
    -pedantic-errors
)

add_subdirectory(HeaderOnly)
add_subdirectory(HeaderAndImpl)
add_subdirectory(HeaderAndImpl2)

add_subdirectory(HeaderAndImpl2Partition)
add_subdirectory(HeaderAndImpl2PartitionAndPubViaPmi)
add_subdirectory(HeaderAndImpl2PartitionAsHeader)

add_subdirectory(IncludingHeaderInImpl)
add_subdirectory(IncludingHeaderInInterface)
add_subdirectory(IncludingHeaderInInterfaceAndImplementationToUsingStd)

add_subdirectory(NameMangling)

add_subdirectory(MigrateToUsingStd)

add_subdirectory(InterfacePartition)

# some more experiments with import std
add_subdirectory(ImportStdLowHangingFruit)

#add_subdirectory(Test)
