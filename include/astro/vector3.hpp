#pragma once 

#include <cmath>
#include <iostream>

namespace astro{

class Vector3 {
public:
 	double x;
	double y;
	double z;

	//Constructor - this runs  when when we create a Vector3
	Vector3(double x_ =0.0, double y_ = 0.0, double  z_ = 0.0)
		: x(x_), y(y_), z(z_)
		{
		}

		//Add Two Vectors
		Vector3 operator+(const Vector3& other) const{
		return Vector3(x + other.x, y + other.y, z + other.z);

		}

		// Subtract two vectors
		Vector3 operator-(const Vector3& other) const {
		return Vector3(x - other.x, y - other.y, z - other.z);

      		}

		//Multiply Vector by a number
		Vector3 operator*(double scalar) const {
		return Vector3(x * scalar, y * scalar, z * scalar);

		}


		//Length (magnitude) of the vector
		double norm() const {
		return std::sqrt(x*x + y*y + z*z);

		}


		//Dot product
		double dot(const Vector3& other) const {
			return x * other.x + y * other.y + z * other.z;

		}

		//Cross Product
		Vector3 cross(const Vector3& other) const {
		        return Vector3(
			    y * other.z - z * other.y,
			    z * other.x - x * other.z,
			    x * other.y - y * other.x
		);
		}

		// Return a unit vector in the same direction
		Vector3 normalized() const {
  		      double n = norm();
        	      if (n > 0.0) {
            			return Vector3(x / n, y / n, z / n);
        	      }
        	      return Vector3(0.0, 0.0, 0.0);
    		} 


		//Print the vector 
		void print() const{
			std::cout << "(" << x << ", " << y << ", " << z << ")" << std::endl;
		}


};  // this closes the class
} // this closes the namespace astro 

