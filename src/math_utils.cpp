/**
 * @file math_utils.cpp
 * @brief Implementation of mathematical utility functions
 * @author Bruce Chan Jian Le
 * @date 2025-08-22
 */

#include "math_utils.hpp"
#include <algorithm>
#include <numeric>
#include <stdexcept>

namespace MathUtils {

  int add(int a, int b) {
    return a + b;
  }

  int multiply(int a, int b) {
    return a * b;
  }

  long long power(int base, unsigned int exponent) {
    if (exponent == 0) {
      return 1;
    }

    long long result = 1;
    long long base_ll = static_cast<long long>(base);

    for (unsigned int i = 0; i < exponent; ++i) {
      result *= base_ll;
    }

    return result;
  }

  double mean(const std::vector<double>& data) {
    if (data.empty()) {
      throw std::invalid_argument("Cannot calculate mean of empty vector");
    }

    double sum = std::accumulate(data.begin(), data.end(), 0.0);
    return sum / static_cast<double>(data.size());
  }

  double max(const std::vector<double>& data) {
    if (data.empty()) {
      throw std::invalid_argument("Cannot find maximum of empty vector");
    }

    return *std::max_element(data.begin(), data.end());
  }

  double min(const std::vector<double>& data) {
    if (data.empty()) {
      throw std::invalid_argument("Cannot find minimum of empty vector");
    }

    return *std::min_element(data.begin(), data.end());
  }
}
