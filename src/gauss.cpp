#include "../include/gauss.h"

std::tuple<Matrix, inverse_Code> Inverse(const Matrix &A, const mp_float eps)
{
    int n = A.size();

    // is N×N check
    if (n == 0 || A[0].size() != n)
        return std::make_tuple(Matrix{}, inverse_Code::NotSquareMatrix);

    // [A|I]
    Matrix M(n, std::vector<mp_float>(2 * n));

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
            M[i][j] = A[i][j];
        M[i][i + n] = 1;
    }

    for (int k = 0; k < n; k++)
    {
        // max{a_i};
        int l = k;
        for (int i = k + 1; i < n; i++)
        {
            if (boost::multiprecision::abs(M[i][k]) > boost::multiprecision::abs(M[l][k]))
                l = i;
        }
        if (l != k)
            std::swap(M[k], M[l]);

        // det[A] = 0?
        mp_float p = (M[k][k]);
        if (boost::multiprecision::abs(p) < eps)
        {
            return std::make_tuple(Matrix{}, inverse_Code::SingularMatrix);
        }

        for (int i = k; i < 2 * n; i++)
            M[k][i] /= p;

        for (int i = 0; i < n; i++)
        {
            if (i != k)
            {
                mp_float q = M[i][k];
                for (int j = k; j < 2 * n; j++)
                {
                    M[i][j] -= q * M[k][j];
                }
            }
        }
    }

    Matrix Inv_A(n, std::vector<mp_float>(n));
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            Inv_A[i][j] = M[i][j + n];

    return std::make_tuple(Inv_A, inverse_Code::Success);
}