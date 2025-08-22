/**
 * @file geometry.h
 * @brief Geometric shapes and utility functions
 * @author Bruce Chan Jian Le
 * @date 2025-08-22
 * @version 1.0
 */

#ifndef GEOMETRY_H
#define GEOMETRY_H

/**
 * @namespace Geometry
 * @brief Contains geometric classes and functions
 * 
 * This namespace provides geometric primitives like points and shapes,
 * along with utility functions for geometric calculations.
 */
namespace Geometry {

  /**
   * @class Point
   * @brief Represents a 2D point in Cartesian coordinates
   * 
   * This class encapsulates a point in 2D space with x and y coordinates.
   * It provides basic operations and utility functions for point manipulation.
   * 
   * @since Version 1.0
   */
  class Point {
    private:
      double x_; ///< X-coordinate of the point
      double y_; ///< Y-coordinate of the point

    public:
      /**
       * @brief Default constructor - creates point at origin (0,0)
       */
      Point();

      /**
       * @brief Parameterized constructor
       * @param x X-coordinate
       * @param y Y-coordinate
       */
      Point(double x, double y);

      /**
       * @brief Copy constructor
       * @param other Point to copy from
       */
      Point(const Point& other);

      /**
       * @brief Get X-coordinate
       * @return X-coordinate value
       */
      double getX() const;

      /**
       * @brief Get Y-coordinate
       * @return Y-coordinate value
       */
      double getY() const;

      /**
       * @brief Set X-coordinate
       * @param x New X-coordinate value
       */
      void setX(double x);

      /**
       * @brief Set Y-coordinate
       * @param y New Y-coordinate value
       */
      void setY(double y);

      /**
       * @brief Assignment operator
       * @param other Point to assign from
       * @return Reference to this point
       */
      Point& operator=(const Point& other);

      /**
       * @brief Equality operator
       * @param other Point to compare with
       * @return true if points are equal, false otherwise
       * @note Uses epsilon comparison for floating-point coordinates
       */
      bool operator==(const Point& other) const;
  };

  /**
   * @class Circle
   * @brief Represents a circle with a given radius
   * 
   * This class represents a circle and provides methods to calculate
   * its area and circumference. The circle is assumed to be centered
   * at the origin unless otherwise specified.
   * 
   * @since Version 1.0
   */
  class Circle {
    private:
      double radius_; ///< Radius of the circle

    public:
      /**
       * @brief Constructor with radius
       * @param radius Radius of the circle (must be positive)
       * @throw std::invalid_argument if radius is not positive
       */
      explicit Circle(double radius);

      /**
       * @brief Get the radius of the circle
       * @return Radius value
       */
      double getRadius() const;

      /**
       * @brief Set the radius of the circle
       * @param radius New radius value (must be positive)
       * @throw std::invalid_argument if radius is not positive
       */
      void setRadius(double radius);

      /**
       * @brief Calculate the area of the circle
       * @return Area of the circle (π × r²)
       * @note Uses MathUtils::PI for calculation
       */
      double area() const;

      /**
       * @brief Calculate the circumference of the circle
       * @return Circumference of the circle (2π × r)
       * @note Uses MathUtils::PI for calculation
       */
      double circumference() const;
  };

  /**
   * @brief Calculate the Euclidean distance between two points
   * @param p1 First point
   * @param p2 Second point
   * @return Distance between the two points
   * @note Uses the standard Euclidean distance formula: √[(x₂-x₁)² + (y₂-y₁)²]
   * @since Version 1.0
   */
  double distance(const Point& p1, const Point& p2);

  /**
   * @brief Calculate the midpoint between two points
   * @param p1 First point
   * @param p2 Second point
   * @return Point representing the midpoint
   * @note Midpoint formula: ((x₁+x₂)/2, (y₁+y₂)/2)
   * @since Version 1.0
   */
  Point midpoint(const Point& p1, const Point& p2);
}

#endif // GEOMETRY_H
