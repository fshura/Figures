#include "figures.h"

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
				std::cout << "Такого треугольника не существует! \n";
				return nullptr;
			} else {
			return std::make_unique<Triangle>(a,b,c);
			}
		default:
			std::cout << "Неверный выбор.";
			return nullptr;
	}
}
