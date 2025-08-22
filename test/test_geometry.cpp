/**
 * @file test_geometry.cpp
 * @brief Unit tests for geometric classes and functions
 * @author Bruce Chan Jian Le
 * @date 2025-08-22
 * 
 * This file contains comprehensive unit tests for the Geometry namespace,
 * including tests for Point and Circle classes, as well as utility functions.
 */

#include "geometry.hpp"
#include <iostream>
#include <cassert>
#include <stdexcept>
#include <cmath>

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
 * @brief Test Point class functionality
 * @return true if all tests pass, false otherwise
 */
bool test_point_class() {
  std::cout << "Testing Point class..." << std::endl;

  // Test default constructor
  Geometry::Point p1;
  TEST_ASSERT(p1.getX() == 0.0, "Default Point should have X = 0.0");
  TEST_ASSERT(p1.getY() == 0.0, "Default Point should have Y = 0.0");

  // Test parameterized constructor
  Geometry::Point p2(3.5, -2.1);
  TEST_ASSERT(std::abs(p2.getX() - 3.5) < 1e-9, "Point(3.5, -2.1) should have X = 3.5");
  TEST_ASSERT(std::abs(p2.getY() - (-2.1)) < 1e-9, "Point(3.5, -2.1) should have Y = -2.1");

  // Test copy constructor
  Geometry::Point p3(p2);
  TEST_ASSERT(p3 == p2, "Copy constructor should create equal points");

  // Test setters
  p1.setX(5.0);
  p1.setY(7.0);
  TEST_ASSERT(std::abs(p1.getX() - 5.0) < 1e-9, "setX should update X coordinate");
  TEST_ASSERT(std::abs(p1.getY() - 7.0) < 1e-9, "setY should update Y coordinate");

  // Test assignment operator
  Geometry::Point p4;
  p4 = p2;
  TEST_ASSERT(p4 == p2, "Assignment operator should create equal points");

  // Test equality operator
  Geometry::Point p5(3.5, -2.1);
  TEST_ASSERT(p5 == p2, "Points with same coordinates should be equal");
  TEST_ASSERT(!(p1 == p2), "Points with different coordinates should not be equal");

  std::cout << "✓ Point class tests passed" << std::endl;
  return true;
}

/**
 * @brief Test Circle class functionality
 * @return true if all tests pass, false otherwise
 */
bool test_circle_class() {
  std::cout << "Testing Circle class..." << std::endl;

  // Test valid constructor
  Geometry::Circle c1(5.0);
  TEST_ASSERT(std::abs(c1.getRadius() - 5.0) < 1e-9, "Circle(5.0) should have radius 5.0");

  // Test invalid constructor (should throw exception)
  bool caught_exception = false;
  try {
    Geometry::Circle invalid_circle(-3.0);
  } catch (const std::invalid_argument&) {
    caught_exception = true;
  }
  TEST_ASSERT(caught_exception, "Circle with negative radius should throw exception");

  // Test area calculation
  double expected_area = 3.141592653589793 * 5.0 * 5.0; // π * r²
  TEST_ASSERT(std::abs(c1.area() - expected_area) < 1e-6, 
      "Circle area calculation should be correct");

  // Test circumference calculation
  double expected_circumference = 2.0 * 3.141592653589793 * 5.0; // 2π * r
  TEST_ASSERT(std::abs(c1.circumference() - expected_circumference) < 1e-6, 
      "Circle circumference calculation should be correct");

  // Test setter with valid radius
  c1.setRadius(10.0);
  TEST_ASSERT(std::abs(c1.getRadius() - 10.0) < 1e-9, "setRadius should update radius");

  // Test setter with invalid radius
  caught_exception = false;
  try {
    c1.setRadius(0.0);
  } catch (const std::invalid_argument&) {
    caught_exception = true;
  }
  TEST_ASSERT(caught_exception, "setRadius with zero should throw exception");

  std::cout << "✓ Circle class tests passed" << std::endl;
  return true;
}

/**
 * @brief Test geometry utility functions
 * @return true if all tests pass, false otherwise
 */
bool test_geometry_utilities() {
  std::cout << "Testing geometry utilities..." << std::endl;

  // Test distance function
  Geometry::Point p1(0.0, 0.0);
  Geometry::Point p2(3.0, 4.0);
  double expected_distance = 5.0; // 3-4-5 right triangle
  TEST_ASSERT(std::abs(Geometry::distance(p1, p2) - expected_distance) < 1e-9,
      "distance((0,0), (3,4)) should equal 5.0");

  // Test distance with same points
  TEST_ASSERT(std::abs(Geometry::distance(p1, p1)) < 1e-9,
      "distance between same points should be 0");

  // Test midpoint function
  Geometry::Point p3(6.0, 8.0);
  Geometry::Point midpt = Geometry::midpoint(p1, p3);
  Geometry::Point expected_midpt(3.0, 4.0);
  TEST_ASSERT(midpt == expected_midpt,
      "midpoint((0,0), (6,8)) should equal (3,4)");

  // Test midpoint with negative coordinates
  Geometry::Point p4(-2.0, -4.0);
  Geometry::Point p5(4.0, 2.0);
  Geometry::Point midpt2 = Geometry::midpoint(p4, p5);
  Geometry::Point expected_midpt2(1.0, -1.0);
  TEST_ASSERT(midpt2 == expected_midpt2,
      "midpoint((-2,-4), (4,2)) should equal (1,-1)");

  std::cout << "✓ Geometry utilities tests passed" << std::endl;
  return true;
}

/**
 * @brief Main test runner for geometry
 * @return 0 if all tests pass, 1 otherwise
 */
int main() {
  std::cout << "=== Running Geometry Tests ===" << std::endl;

  bool all_passed = true;

  if (!test_point_class()) all_passed = false;
  if (!test_circle_class()) all_passed = false;
  if (!test_geometry_utilities()) all_passed = false;

  if (all_passed) {
    std::cout << "\n🎉 All tests passed!" << std::endl;
    return 0;
  } else {
    std::cout << "\n❌ Some tests failed!" << std::endl;
    return 1;
  }
}
