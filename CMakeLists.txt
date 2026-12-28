cmake_minimum_required(VERSION 4.5 FATAL_ERROR)

project(ModulesWokShop LANGUAGES CXX)

set (CMAKE_CXX_STANDARD 23)
set (CMAKE_CXX_EXTENSIONS OFF)
set (CMAKE_CXX_STANDARD_REQUIRED ON)

if(CMAKE_CXX_COMPILER_ID MATCHES Clang)
set (MY_CXX_FLAGS
    "-Wall \
    -Wextra \
    -Wnon-virtual-dtor \
    -Wsuggest-override \
    -pedantic \
    -pedantic-errors"
    )
else()
set (MY_CXX_FLAGS
    "-Wall \
    -Wextra \
    -Werror \
    -Wnon-virtual-dtor \
    -Wsuggest-override \
    -pedantic \
    -pedantic-errors"
    )
endif()


set (CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} ${MY_CXX_FLAGS}")

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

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
