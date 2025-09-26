cmake_minimum_required(VERSION 3.10)
project(MatrixCalculator LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Источники библиотеки
set(SOURCES
    src/matrix.cpp
)

# Библиотека матриц
add_library(matrix_lib ${SOURCES})
target_include_directories(matrix_lib PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src)

# Основное приложение
add_executable(matrix_app src/main.cpp)
target_link_libraries(matrix_app PRIVATE matrix_lib)

# Тестовое приложение
add_executable(test_app src/test.cpp)
target_link_libraries(test_app PRIVATE matrix_lib)

# Включаем тестирование
enable_testing()
add_test(NAME MatrixTests COMMAND test_app)
