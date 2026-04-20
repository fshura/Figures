#include <iostream>
#include <string>
#include <limits>
#include <vector>
#include <memory>
#include <cmath>

constexpr double PI = 3.1415926535;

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

template <typename T>
T safePosInput(const std::string& cout){
	T input;
	while(!(std::cin >> input) || input<0){
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cout << "Ошибка! Введите положительное число: ";
	}
	return input; 
}
std::unique_ptr<Figure> addElement(){
	double a, b, c;
	int act;
	std::cout << "1. Круг\n"
			  << "2. Прямоугольник\n"
			  << "3. Треугольник\n"
			  << "Какую фигуру хотите добавить: ";
	std::cin >> act;
	switch(act){
		case 1:
			a = safePosInput<double>("Введите радиус окружности: ");
			return std::make_unique<Circle>(a);
		case 2:
			a = safePosInput<double>("Введите длину первой стороны прямоугольника: ");
			b = safePosInput<double>("Введите длину второй стороны прямоугольника: ");
			return std::make_unique<Rectangle>(a,b);
		case 3:
			a = safePosInput<double>("Введите длину первой стороны треугольника: ");
			b = safePosInput<double>("Введите длину второй стороны треугольника: ");
			c = safePosInput<double>("Введите длину третьей стороны треугольника: ");
			if(!(a+b>c && a+c>b && b+c>a)){
				std::cout << "Такого треугольника не существует!";
				return nullptr;
			} else {
			return std::make_unique<Triangle>(a,b,c);
			}
		default:
			std::cout << "Неверный выбор.";
			return nullptr;
	}
}
int main(){
	std::vector<std::unique_ptr<Figure>> figures;
	int action = 0;
	while(true) {
		std::cout << "1. Добавить элемент.\n"
				  << "2. Вывести все элементы.\n"
				  << "0. Выход.\n"
				  << "Выберите действие: ";
		action = safePosInput<int>("");
		switch(action){
			case 1: {
				auto ptr = addElement();
				if (ptr) {figures.push_back(std::move(ptr));};
				break;
			}
			case 2: 
				for(auto& per : figures){
					per->print();
				}
				break;
			case 0: 
				return 0;
			default:
				std::cout << "Неверный выбор!";
				break;
		}
	}
}
