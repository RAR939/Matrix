#include "matrix.h"
#include <cassert>
#include <iostream>

void test_matrix_addition() {
    double arrA[] = {1, 2, 3, 4};
    double arrB[] = {5, 6, 7, 8};

    Matrix A = matrix_from_array(arrA, 2, 2);
    Matrix B = matrix_from_array(arrB, 2, 2);
    Matrix C = matrix_add(A, B);

    assert(C.data[0][0] == 6);
    assert(C.data[0][1] == 8);
    assert(C.data[1][0] == 10);
    assert(C.data[1][1] == 12);

    free_matrix(A);
    free_matrix(B);
    free_matrix(C);
}

void test_matrix_multiplication() {
    double arrA[] = {1, 2, 3, 4, 5, 6};   // 2x3
    double arrB[] = {7, 8, 9, 10, 11, 12}; // 3x2

    Matrix A = matrix_from_array(arrA, 2, 3);
    Matrix B = matrix_from_array(arrB, 3, 2);
    Matrix C = matrix_multiply(A, B);

    assert(C.rows == 2 && C.cols == 2);
    assert(C.data[0][0] == 58);
    assert(C.data[0][1] == 64);
    assert(C.data[1][0] == 139);
    assert(C.data[1][1] == 154);

    free_matrix(A);
    free_matrix(B);
    free_matrix(C);
}

void test_matrix_symmetry() {
    double arrSym[] = {1, 2, 2, 1};   // симметричная
    double arrNonSym[] = {1, 0, 1, 1}; // несимметричная

    Matrix Sym = matrix_from_array(arrSym, 2, 2);
    Matrix NonSym = matrix_from_array(arrNonSym, 2, 2);

    assert(matrix_is_symmetric(Sym, 1e-9) == true);
    assert(matrix_is_symmetric(NonSym, 1e-9) == false);

    free_matrix(Sym);
    free_matrix(NonSym);
}

int main() {
    test_matrix_addition();
    test_matrix_multiplication();
    test_matrix_symmetry();
    std::cout << "All tests passed!\n";
    return 0;
}
