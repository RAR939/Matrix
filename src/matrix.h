#ifndef MATRIX_H
#define MATRIX_H

#include <stdexcept>
#include <iostream>
#include <iomanip>

/**
 * @brief Структура матрицы
 */
struct Matrix {
    double** data; ///< Двумерный массив значений
    int rows;      ///< Количество строк
    int cols;      ///< Количество столбцов
};

/**
 * @brief Создает матрицу заданного размера
 * @param rows Количество строк
 * @param cols Количество столбцов
 * @return Матрица с выделенной памятью
 */
Matrix create_matrix(int rows, int cols);

/**
 * @brief Освобождает память, выделенную под матрицу
 * @param m Матрица для освобождения
 */
void free_matrix(Matrix m);

/**
 * @brief Складывает две матрицы
 * @param a Первая матрица
 * @param b Вторая матрица
 * @return Результирующая матрица
 * @throw std::invalid_argument при несовпадении размеров
 */
Matrix matrix_add(Matrix a, Matrix b);

/**
 * @brief Умножает две матрицы
 * @param a Первая матрица
 * @param b Вторая матрица
 * @return Результирующая матрица
 * @throw std::invalid_argument при несовместимых размерах
 */
Matrix matrix_multiply(Matrix a, Matrix b);

/**
 * @brief Транспонирует матрицу
 * @param m Исходная матрица
 * @return Транспонированная матрица
 */
Matrix matrix_transpose(Matrix m);

/**
 * @brief Выводит матрицу в консоль
 * @param m Матрица для печати
 */
void print_matrix(Matrix m);

/**
 * @brief Создает матрицу из массива
 * @param data Указатель на массив значений
 * @param rows Количество строк
 * @param cols Количество столбцов
 * @return Матрица с данными из массива
 */
Matrix matrix_from_array(double* data, int rows, int cols);

/**
 * @brief Проверяет, является ли матрица симметричной
 * @param m Матрица
 * @param tolerance Допустимая погрешность
 * @return true если симметрична, иначе false
 */
bool matrix_is_symmetric(Matrix m, double tolerance);

#endif
