/**
 * @file main.cpp
 * @brief Main entry point for the Math Library demonstration
 * @author Bruce Chan Jian Le
 * @date 2025-08-22
 * @version 1.0
 */

#include "geometry.hpp"
#include "math_utils.hpp"
#include <iostream>
#include <vector>

/**
 * @brief Main function demonstrating the Math Library functionality
 * @return Exit status code
 * @retval 0 Success
 * @retval 1 Failure
 */
int main() {
  std::cout << "=== Math Library Demo ===" << std::endl;

  // Test basic math operations
  std::cout << "\n--- Basic Math Operations ---" << std::endl;
  std::cout << "add(5, 3) = " << MathUtils::add(5, 3) << std::endl;
  std::cout << "multiply(4, 7) = " << MathUtils::multiply(4, 7) << std::endl;
  std::cout << "power(2, 8) = " << MathUtils::power(2, 8) << std::endl;

  // Test statistical functions
  std::vector<double> data = {1.5, 2.3, 3.7, 4.1, 5.9, 6.2};
  std::cout << "\n--- Statistical Functions ---" << std::endl;
  std::cout << "mean([1.5, 2.3, 3.7, 4.1, 5.9, 6.2]) = "
            << MathUtils::mean(data) << std::endl;
  std::cout << "max([1.5, 2.3, 3.7, 4.1, 5.9, 6.2]) = " << MathUtils::max(data)
            << std::endl;

  // Test geometry functions
  std::cout << "\n--- Geometry Functions ---" << std::endl;
  Geometry::Point p1(0, 0);
  Geometry::Point p2(3, 4);
  std::cout << "Distance between (0,0) and (3,4) = "
            << Geometry::distance(p1, p2) << std::endl;

  Geometry::Circle circle(5.0);
  std::cout << "Area of circle with radius 5 = " << circle.area() << std::endl;
  std::cout << "Circumference of circle with radius 5 = "
            << circle.circumference() << std::endl;

  return 0;
}
