cmake_minimum_required(VERSION 4.5 FATAL_ERROR)

add_library(LibraryImpl2PartitionModuleAndPubViaPmi STATIC)

target_sources(LibraryImpl2PartitionModuleAndPubViaPmi
    PRIVATE
        src/Numbers1.cpp
        src/Numbers2.cpp
    PUBLIC
        FILE_SET CXX_MODULES FILES
            src/Numbers.cpp
            src/Helper.cpp      # is required not in the PUBLIC section (really needed or shortcoming of cmake ? )
)

target_compile_options(LibraryImpl2PartitionModuleAndPubViaPmi PRIVATE "-Wno-import-implementation-partition-unit-in-interface-unit")
