/**
 * @file geometry.cpp
 * @brief Implementation of geometric classes and functions
 * @author Bruce Chan Jian Le
 * @date 2025-08-22
 */

#include "geometry.hpp"
#include "math_utils.hpp"
#include <cmath>
#include <stdexcept>

namespace Geometry {

  // Point class implementation
  Point::Point() : x_(0.0), y_(0.0) {}

  Point::Point(double x, double y) : x_(x), y_(y) {}

  Point::Point(const Point& other) : x_(other.x_), y_(other.y_) {}

  double Point::getX() const {
    return x_;
  }

  double Point::getY() const {
    return y_;
  }

  void Point::setX(double x) {
    x_ = x;
  }

  void Point::setY(double y) {
    y_ = y;
  }

  Point& Point::operator=(const Point& other) {
    if (this != &other) {
      x_ = other.x_;
      y_ = other.y_;
    }
    return *this;
  }

  bool Point::operator==(const Point& other) const {
    const double epsilon = 1e-9;
    return (std::abs(x_ - other.x_) < epsilon) && 
      (std::abs(y_ - other.y_) < epsilon);
  }

  // Circle class implementation
  Circle::Circle(double radius) {
    if (radius <= 0) {
      throw std::invalid_argument("Circle radius must be positive");
    }
    radius_ = radius;
  }

  double Circle::getRadius() const {
    return radius_;
  }

  void Circle::setRadius(double radius) {
    if (radius <= 0) {
      throw std::invalid_argument("Circle radius must be positive");
    }
    radius_ = radius;
  }

  double Circle::area() const {
    return MathUtils::PI * radius_ * radius_;
  }

  double Circle::circumference() const {
    return 2.0 * MathUtils::PI * radius_;
  }

  // Utility functions
  double distance(const Point& p1, const Point& p2) {
    double dx = p2.getX() - p1.getX();
    double dy = p2.getY() - p1.getY();
    return std::sqrt(dx * dx + dy * dy);
  }

  Point midpoint(const Point& p1, const Point& p2) {
    double mid_x = (p1.getX() + p2.getX()) / 2.0;
    double mid_y = (p1.getY() + p2.getY()) / 2.0;
    return Point(mid_x, mid_y);
  }
}
