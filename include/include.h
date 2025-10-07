#pragma once

#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <cmath>
#include <tuple>
#include <cstdlib>
#include <ctime>
#include "boost/multiprecision/cpp_dec_float.hpp"
#include <chrono>

using mp_float = boost::multiprecision::cpp_dec_float_50;
using Matrix = std::vector<std::vector<mp_float>>;