#include "figures.h"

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
