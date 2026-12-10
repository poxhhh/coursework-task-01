#pragma once
#include <iostream>
#include <numbers>
#include <string_view>

namespace crtp {

	template<typename Derived>
	struct Shape {
		void describe() {
			auto& self = static_cast<Derived&>(*this);
			std::cout << "[" << self.name() << "] area = " << self.area() << ", perimeter = " << self.perimeter() << std::endl;
		}

	private:
		Shape() = default;
		friend Derived;
	};

	struct Circle : Shape<Circle> {
		explicit Circle(double radius) : _radius(radius) {}

		std::string_view name() { return "Circle CRTP"; }
		double area() { return std::numbers::pi * _radius * _radius; }
		double perimeter() { return 2.0 * std::numbers::pi * _radius; }

	private:
		double _radius;
	};

	struct Square : Shape<Square> {
		explicit Square(double side) : _side(side) {}

		std::string_view name() { return "Square CRTP"; }
		double area() { return _side * _side; }
		double perimeter() { return 4.0 * _side; }

	private:
		double _side;
	};

} // namespace crtp
