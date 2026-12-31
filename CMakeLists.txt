cmake_minimum_required(VERSION 3.16)

project(thread-commander LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(thread-commander main.cpp
    CpuTopology.h CpuTopology.cpp
)

include(GNUInstallDirs)
install(TARGETS thread-commander
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
