#include "matrix.h"
#include <iostream>

int main() {
    double arrA[] = {1, 2, 3, 4};
    double arrB[] = {5, 6, 7, 8};
    double arrSym[] = {1, 2, 2, 1}; // симметричная

    Matrix A = matrix_from_array(arrA, 2, 2);
    Matrix B = matrix_from_array(arrB, 2, 2);
    Matrix Sym = matrix_from_array(arrSym, 2, 2);

    std::cout << "Matrix A:\n"; print_matrix(A);
    std::cout << "Matrix B:\n"; print_matrix(B);

    Matrix C = matrix_add(A, B);
    std::cout << "A + B:\n"; print_matrix(C);

    Matrix T = matrix_transpose(A);
    std::cout << "Transpose of A:\n"; print_matrix(T);

    std::cout << "Matrix Sym:\n"; print_matrix(Sym);
    std::cout << "Is symmetric? "
              << (matrix_is_symmetric(Sym, 1e-9) ? "Yes" : "No") << "\n";

    free_matrix(A);
    free_matrix(B);
    free_matrix(C);
    free_matrix(T);
    free_matrix(Sym);

    return 0;
}
