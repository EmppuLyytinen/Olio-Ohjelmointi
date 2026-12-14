cmake_minimum_required(VERSION 3.16)

project(extrathtva LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(extrathtva main.cpp
    destination.h
    destination.cpp
    emissioncalc.h
    emissioncalc.cpp)

include(GNUInstallDirs)
install(TARGETS extrathtva
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
