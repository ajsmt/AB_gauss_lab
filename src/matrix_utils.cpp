#include "../include/matrix_utils.h"

Matrix random_matrix(int n, int minVal, int maxVal)
{
    Matrix A(n, std::vector<mp_float>(n));
    int range = maxVal - minVal + 1;
    for (int i = 0; i < n; ++i)
        for (int j = 0; j < n; ++j)
            A[i][j] = minVal + (rand() % range);
    return A;
}

mp_float matrix_Norm_Infinity(const Matrix& A)
{
    int n = A.size();

    mp_float max_sum = 0;

    for (int i = 0; i < n; i++)
    {
        mp_float t_sum = 0;
        for (int j = 0; j < n; j++)
            t_sum += boost::multiprecision::abs(A[i][j]);
        if (t_sum > max_sum)
            max_sum = t_sum;
    }
    return max_sum;
}