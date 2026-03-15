cmake_minimum_required(VERSION 3.21)
project(Demo01)

set(CMAKE_CXX_STANDARD 14)

#add_executable(Demo01 main.cpp add.h struct_demo.cpp ABMsystem.cpp quote.cpp class_demo.cpp add.c file_operate.cpp Employee/employee.cpp Employee/workermanger.cpp Employee/workermanger.h)
add_executable(Demo01 Employee/main_Company.cpp Employee/workermanager.cpp Employee/workermanager.h Employee/worker.h Employee/employee.h Employee/employee.cpp Employee/manager.cpp Employee/manager.h Employee/boss.cpp Employee/boss.h)