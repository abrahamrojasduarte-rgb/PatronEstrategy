cmake_minimum_required(VERSION 4.1)
project(PatronEstrategy)

set(CMAKE_CXX_STANDARD 20)

add_executable(PatronEstrategy main.cpp
        IEstrategiaDescuento.h
        SinDesc.h
        DescFijo.h
        DescPorcentaje.h
        CalculadorPrecio.h
)
