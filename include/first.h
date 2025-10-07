#pragma once

#include "include.h"
#include "matrix_io.h"
#include "gauss.h"

void Example(const std::string file)
{
    Matrix A;

    std::cout << file << ": ";
    
    switch (read_Matrix(A, "./examples/" + file))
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
        {
            std::ofstream fout("./examples/inv_" + file);
            fout << "Matrix is singular";
        }
        return;
    default:
        break;
    };

    MatrixForm(Inv_A, "./examples/inv_" + file);
}

void First_task()
{
    std::cout << "first task: \n";
    Example("A1.txt");
    std::cout << '\n';
    Example("A2.txt");
    std::cout << '\n';
    Example("A3.txt");
    std::cout << '\n';
}