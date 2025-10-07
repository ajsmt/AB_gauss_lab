#pragma once

#include "include.h"
#include "matrix_io.h"
#include "matrix_utils.h"
#include "gauss.h"

void Third_task()
{
    srand(time(0));

    std::ofstream fout("data.csv");

    int start = 5;
    int end = 900;
    int h = 20; 
    int trys = 5; 

    for (int n = start; n <= end; n += h) {
        std::cout << "N : " << n << "  -  ";

        long long full_Time = 0;
        int calculated = 0;
        while(calculated != trys){
            Matrix A = random_matrix(n, -100, 100);
            auto Timer_start = std::chrono::high_resolution_clock::now();
            auto [Inv_A, result] = Inverse(A);
            auto Timer_finish = std::chrono::high_resolution_clock::now();
            if (result == inverse_Code::Success) {
                auto duration = std::chrono::duration_cast<std::chrono::milliseconds>(Timer_finish - Timer_start);
                full_Time += duration.count();
                calculated++;
            }
        }
        auto average_time = full_Time / (double)trys;
        std::cout << average_time << " ms\n";
        fout << n << ", " << average_time << std::flush << "\n";
    }
}