#pragma once

#include "include.h"

enum class inverse_Code
{
    Success = 0,
    NotSquareMatrix,
    SingularMatrix
};

std::tuple<Matrix, inverse_Code> Inverse(const Matrix &A,
                                         const mp_float eps=1e-12);