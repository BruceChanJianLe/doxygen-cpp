/**
 * @file math_utils.h
 * @brief Mathematical utility functions and constants
 * @author Bruce Chan Jian Le
 * @date 2025-08-22
 * @version 1.0
 */

#ifndef MATH_UTILS_H
#define MATH_UTILS_H

#include <vector>

/**
 * @namespace MathUtils
 * @brief Contains mathematical utility functions and constants
 * 
 * This namespace provides a collection of commonly used mathematical
 * functions including basic arithmetic operations, statistical functions,
 * and mathematical constants.
 */
namespace MathUtils {

  /**
   * @brief Mathematical constant Pi
   * @details High precision value of π (pi) for geometric calculations
   */
  const double PI = 3.141592653589793;

  /**
   * @brief Mathematical constant E (Euler's number)
   * @details High precision value of e for exponential calculations
   */
  const double E = 2.718281828459045;

  /**
   * @brief Adds two integers
   * @param a First integer
   * @param b Second integer
   * @return Sum of a and b
   * @note This is a simple addition operation
   * @warning No overflow checking is performed
   * @since Version 1.0
   */
  int add(int a, int b);

  /**
   * @brief Multiplies two integers
   * @param a First integer
   * @param b Second integer
   * @return Product of a and b
   * @note This is a simple multiplication operation
   * @warning No overflow checking is performed
   * @since Version 1.0
   */
  int multiply(int a, int b);

  /**
   * @brief Calculates the power of a number
   * @param base The base number
   * @param exponent The exponent (must be non-negative)
   * @return base raised to the power of exponent
   * @throw std::invalid_argument if exponent is negative
   * @note Uses iterative multiplication for integer exponents
   * @warning Large exponents may cause overflow
   * @since Version 1.0
   * @todo Add support for floating-point exponents
   */
  long long power(int base, unsigned int exponent);

  /**
   * @brief Calculates the arithmetic mean of a vector of numbers
   * @param data Vector of double values
   * @return Arithmetic mean of the input data
   * @throw std::invalid_argument if the vector is empty
   * @note Returns 0.0 for empty vectors after throwing exception
   * @since Version 1.0
   */
  double mean(const std::vector<double>& data);

  /**
   * @brief Finds the maximum value in a vector of numbers
   * @param data Vector of double values
   * @return Maximum value in the vector
   * @throw std::invalid_argument if the vector is empty
   * @note Uses std::max_element internally
   * @since Version 1.0
   */
  double max(const std::vector<double>& data);

  /**
   * @brief Finds the minimum value in a vector of numbers
   * @param data Vector of double values
   * @return Minimum value in the vector
   * @throw std::invalid_argument if the vector is empty
   * @note Uses std::min_element internally
   * @since Version 1.0
   */
  double min(const std::vector<double>& data);
}

#endif // MATH_UTILS_H
