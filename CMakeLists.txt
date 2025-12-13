cmake_minimum_required(VERSION 3.10)
project(Figures)

set(CMAKE_CXX_STANDARD 17)

include_directories(include)
add_executable(main src/Figure.cpp src/Rhombus.cpp src/Pentagon.cpp src/Hexagon.cpp src/Array.cpp src/main.cpp)

enable_testing()
find_package(GTest REQUIRED)
add_executable(tests tests/test01.cpp src/figure.cpp src/rhombus.cpp src/pentagon.cpp src/hexagon.cpp src/array.cpp)
target_link_libraries(tests GTest::GTest GTest::Main)
add_test(NAME FiguresTests COMMAND tests)