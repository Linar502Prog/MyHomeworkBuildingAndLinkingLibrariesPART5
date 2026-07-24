cmake_minimum_required(VERSION 3.22.0)
set(CMAKE_CXX_STANDARD 20)
project(MyHomeworkBuildingAndLinkingLibrariesPART5.1)
add_library(MyLib SHARED MY_LIBRARY/TASK3_Equilateral_triangle.cpp MY_LIBRARY/TASK3_Exception.cpp  
MY_LIBRARY/TASK3_Figure.cpp  MY_LIBRARY/TASK3_Isosceles_triangle.cpp  
MY_LIBRARY/TASK3_Parallelogram.cpp  MY_LIBRARY/TASK3_Quadrangle.cpp  
MY_LIBRARY/TASK3_Rectangle.cpp  MY_LIBRARY/TASK3_Rhombus.cpp  
MY_LIBRARY/TASK3_Right_triangle.cpp  MY_LIBRARY/TASK3_Square.cpp  
MY_LIBRARY/TASK3_Triangle.cpp)
set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)
add_executable(LeaverClient LIBRARY_CLIENT_CMAKE/LIBRARY_CLIENT_CMAKE.cpp)
target_include_directories(MyLib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/MY_LIBRARY)
target_link_libraries(LeaverClient MyLib)