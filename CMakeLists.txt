cmake_minimum_required(VERSION 3.26)

get_filename_component(ProjectId ${CMAKE_CURRENT_SOURCE_DIR} NAME)
string(REPLACE " " "_" ProjectId ${ProjectId})
project(${ProjectId} C)

set(CMAKE_C_STANDARD 11)
include_directories(include)
file(GLOB files "${CMAKE_CURRENT_SOURCE_DIR}/*.c")
add_compile_options(-finput-charset=UTF-8 -fexec-charset=UTF-8)
foreach(file ${files})
    get_filename_component(name ${file} NAME)
    add_executable(${name} ${file}
            uint1/test2.c
            uint1/test2.c
            unit2/test1.c
            unit2/test2.c
            unit3/test1.c
            unit3/test2.c
            unit3/test3.c
            unit3/test4.c
            unit4/test1.c
            unit4/test2.c
            unit4/test3.c
            unit5/test1.c
            unit5/test2.c
            100examples/1-10/test1.c
            100examples/1-10/test2.c
            2025title/no7.c
            100examples/1-10/test3.c
            2025title/no8.c
            100examples/1-10/test4.c
            2025title/no9.c
            100examples/1-10/test5.c
            100examples/1-10/test6.c
            100examples/1-10/test7.c
            100examples/1-10/test8.c
            100examples/1-10/test9.c
            100examples/1-10/test10.c
            100examples/11-20/test11.c
            unit6/test1.c
            unit6/test2.c
            unit6/test3.c
            someuse.c
            100examples/11-20/test12.c
            100examples/11-20/test13.c
            100examples/11-20/test14.c
            100examples/11-20/test15.c
            100examples/11-20/test16.c
            100examples/11-20/test17.c
    )
endforeach()
