#pragma once
#include <iostream>
#include <numbers>
#include <string_view>

namespace gof {

	struct Shape {
		void describe() {
			std::cout << "[" << name() << "] area = " << area() << ", perimeter = " << perimeter() << std::endl;
		}
		virtual ~Shape() = default;

	private:
		virtual std::string_view name() = 0;
		virtual double area() = 0;
		virtual double perimeter() = 0;
	};

	struct Circle : public Shape {
		explicit Circle(double radius) : _radius(radius) {}

	private:
		std::string_view name() override { return "Circle GoF"; }
		double area() override { return std::numbers::pi * _radius * _radius; }
		double perimeter() override { return 2.0 * std::numbers::pi * _radius; }

		double _radius;
	};

	struct Square : public Shape {
		explicit Square(double side) : _side(side) {}

	private:
		std::string_view name() override { return "Square GoF"; }
		double area() override { return _side * _side; }
		double perimeter() override { return 4.0 * _side; }

		double _side;
	};

} // namespace gof
