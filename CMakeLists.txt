cmake_minimum_required(VERSION 4.1)
project(Data_Structures_C_plus_plus_CodeBeauty)

set(CMAKE_CXX_STANDARD 20)

add_executable(Data_Structures_C_plus_plus_CodeBeauty main.cpp
        Arrays/Arrays.cpp)
add_executable(Arrays Arrays/Arrays.cpp)
add_executable(LinkedList LinkedLists/LinkedList1.cpp
        LinkedLists/LinkedLists2.cpp)
add_executable(OOPrecap OOPrecap/OOPrecap.cpp)
