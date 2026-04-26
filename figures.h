#ifndef FIGURES_H
#define FIGURES_H

#include <iostream>
#include <string>
#include <limits>
#include <vector>
#include <memory>
#include <cmath>

constexpr double PI = 3.1415926535;

template <typename T>
T safePosInput(const std::string& cout){
	T input;
	std::cout << cout;
	while(!(std::cin >> input) || input<0){
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cout << "Ошибка! Введите положительное число: ";
	}
	return input; 
}

class Figure{
	public:
	Figure() = default;
	virtual ~Figure() = default;
	
	virtual double getPerimetr() const = 0;
	virtual double getArea() const = 0;
	virtual void print() const = 0;
};
class Circle : public Figure {
	private:
		double a;
	public:
		Circle(double d) : a(d){}
		double getPerimetr() const override {return 2*a*PI;}
		double getArea() const override {return a*a*PI;}
		void print() const override {
			std::cout << "\nОкружность со стороной: " << a << "\n\n"
					  << "\nДлина окружности = "<<getPerimetr() << "\n"
					  << "Площадь круга = " << getArea() << "\n\n";
	}
};
class Rectangle : public Figure {
	private:
		double a, b;
	public:
		Rectangle(double d, double e) :  a(d), b(e){}
		double getPerimetr() const override {return (a+b)*2;}
		double getArea() const override {return a*b;}
		void print() const override {
			std::cout << "Прямоугольник со сторонами: " << a <<", "<< b << "\n\n"
					  << "Периметр прямоугольника = "<<getPerimetr() << "\n"
					  << "Площадь прямоугольника = " << getArea() << "\n\n";
	}
};
class Triangle : public Figure {
	private:
		double a, b, c;
	public:
		Triangle(double d, double e, double f) :  a(d), b(e), c(f){}
		double getPerimetr() const override {return a+b+c;}
		double getArea() const override {
			double p = (a+b+c)/2; 
			return std::sqrt(p*((p-a)*(p-b)*(p-c)));
			}
		void print() const override {
			std::cout << "Треугольник со сторонами: " << a <<", "<< b << ", "<< c << "\n\n"
					  << "Периметр треугольника = "<< getPerimetr() << "\n"
					  << "Площадь треугольника = " << getArea() << "\n\n";
	}
};

std::unique_ptr<Figure> addElement();

#endif
