#pragma once
#include <iostream>
#include <numbers>
#include <string_view>

namespace eop {

	struct Shape {
		void describe(this auto& self) {
			std::cout << "[" << self.name() << "] area = " << self.area() << ", perimeter = " << self.perimeter() << std::endl;
		}
	};

	struct Circle : Shape {
		explicit Circle(double radius) : _radius(radius) {}

		std::string_view name() { return "Circle EOP"; }
		double area() { return std::numbers::pi * _radius * _radius; }
		double perimeter() { return 2.0 * std::numbers::pi * _radius; }

	private:
		double _radius;
	};

	struct Square : Shape {
		explicit Square(double side) : _side(side) {}

		std::string_view name() { return "Square EOP"; }
		double area() { return _side * _side; }
		double perimeter() { return 4.0 * _side; }

	private:
		double _side;
	};

} // namespace eop
