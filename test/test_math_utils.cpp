/**
 * @file test_math_utils.cpp
 * @brief Unit tests for mathematical utility functions
 * @author Bruce Chan Jian Le
 * @date 2025-08-22
 * 
 * This file contains unit tests for the MathUtils namespace functions.
 * It uses a simple testing framework to verify the correctness of
 * mathematical operations and edge cases.
 */

#include "math_utils.hpp"
#include <iostream>
#include <vector>
#include <cassert>
#include <stdexcept>

/**
 * @brief Simple test framework macro for assertions
 * @param condition Boolean condition to test
 * @param message Error message to display if test fails
 */
#define TEST_ASSERT(condition, message) \
  do { \
    if (!(condition)) { \
      std::cerr << "TEST FAILED: " << message << std::endl; \
      return false; \
    } \
  } while(0)

/**
 * @brief Test basic arithmetic operations
 * @return true if all tests pass, false otherwise
 */
bool test_basic_operations() {
  std::cout << "Testing basic operations..." << std::endl;

  TEST_ASSERT(MathUtils::add(5, 3) == 8, "add(5, 3) should equal 8");
  TEST_ASSERT(MathUtils::add(-5, 3) == -2, "add(-5, 3) should equal -2");
  TEST_ASSERT(MathUtils::add(0, 0) == 0, "add(0, 0) should equal 0");

  TEST_ASSERT(MathUtils::multiply(4, 7) == 28, "multiply(4, 7) should equal 28");
  TEST_ASSERT(MathUtils::multiply(-3, 5) == -15, "multiply(-3, 5) should equal -15");
  TEST_ASSERT(MathUtils::multiply(0, 100) == 0, "multiply(0, 100) should equal 0");

  std::cout << "✓ Basic operations tests passed" << std::endl;
  return true;
}

/**
 * @brief Test power function
 * @return true if all tests pass, false otherwise
 */
bool test_power_function() {
  std::cout << "Testing power function..." << std::endl;

  TEST_ASSERT(MathUtils::power(2, 0) == 1, "power(2, 0) should equal 1");
  TEST_ASSERT(MathUtils::power(2, 3) == 8, "power(2, 3) should equal 8");
  TEST_ASSERT(MathUtils::power(5, 2) == 25, "power(5, 2) should equal 25");
  TEST_ASSERT(MathUtils::power(-3, 2) == 9, "power(-3, 2) should equal 9");
  TEST_ASSERT(MathUtils::power(-2, 3) == -8, "power(-2, 3) should equal -8");

  std::cout << "✓ Power function tests passed" << std::endl;
  return true;
}

/**
 * @brief Test statistical functions
 * @return true if all tests pass, false otherwise
 */
bool test_statistical_functions() {
  std::cout << "Testing statistical functions..." << std::endl;

  std::vector<double> data1 = {1.0, 2.0, 3.0, 4.0, 5.0};
  TEST_ASSERT(std::abs(MathUtils::mean(data1) - 3.0) < 1e-9, 
      "mean([1,2,3,4,5]) should equal 3.0");
  TEST_ASSERT(std::abs(MathUtils::max(data1) - 5.0) < 1e-9, 
      "max([1,2,3,4,5]) should equal 5.0");
  TEST_ASSERT(std::abs(MathUtils::min(data1) - 1.0) < 1e-9, 
      "min([1,2,3,4,5]) should equal 1.0");

  std::vector<double> data2 = {-5.0, -10.0, 15.0};
  TEST_ASSERT(std::abs(MathUtils::mean(data2) - 0.0) < 1e-9, 
      "mean([-5,-10,15]) should equal 0.0");
  TEST_ASSERT(std::abs(MathUtils::max(data2) - 15.0) < 1e-9, 
      "max([-5,-10,15]) should equal 15.0");
  TEST_ASSERT(std::abs(MathUtils::min(data2) - (-10.0)) < 1e-9, 
      "min([-5,-10,15]) should equal -10.0");

  // Test empty vector exception
  std::vector<double> empty_data;
  bool caught_exception = false;
  try {
    MathUtils::mean(empty_data);
  } catch (const std::invalid_argument&) {
    caught_exception = true;
  }
  TEST_ASSERT(caught_exception, "mean() should throw exception for empty vector");

  std::cout << "✓ Statistical functions tests passed" << std::endl;
  return true;
}

/**
 * @brief Main test runner for math utilities
 * @return 0 if all tests pass, 1 otherwise
 */
int main() {
  std::cout << "=== Running Math Utils Tests ===" << std::endl;

  bool all_passed = true;

  if (!test_basic_operations()) all_passed = false;
  if (!test_power_function()) all_passed = false;
  if (!test_statistical_functions()) all_passed = false;

  if (all_passed) {
    std::cout << "\n🎉 All tests passed!" << std::endl;
    return 0;
  } else {
    std::cout << "\n❌ Some tests failed!" << std::endl;
    return 1;
  }
}
