#pragma once

#include "include.h"
#include "matrix_io.h"
#include "matrix_utils.h"
#include "gauss.h"

void Second_task()
{
    Matrix A;

    switch (read_Matrix(A, "./examples/A2.txt"))
    {
    case io_Code::FileNotFound:
        std::cout << "ERROR: File not found!";
        return;
    case io_Code::NoData:
        std::cout << "ERROR: No data!";
        return;
    case io_Code::NotEnoughData:
        std::cout << "ERROR: Not enough data!";
        return;
    default:
        break;
    };

    auto [Inv_A, result] = Inverse(A);

    switch (result)
    {
    case inverse_Code::NotSquareMatrix:
        std::cout << "ERROR: Matrix is not square!";
        return;
    case inverse_Code::SingularMatrix:
        std::cout << "ERROR: Matrix is singular!";
        return;
    default:
        break;
    };

    mp_float A_norm = matrix_Norm_Infinity(A);
    mp_float Inv_A_norm = matrix_Norm_Infinity(Inv_A);

    mp_float cond_A = A_norm * Inv_A_norm;

    std::cout << "cond(A) = : \t" << cond_A << '\n';
    std::cout << std::setprecision(50);
    std::cout << "cond(A) = : \t" << cond_A << '\n';

    mp_float n = 1041528888784736;
    mp_float d = 315;
    mp_float true_cond = n / d;

    std::cout << "true_cond: \t" << true_cond << '\n';

    std::cout << "Difference: " << boost::multiprecision::abs(cond_A - true_cond) << '\n';
}