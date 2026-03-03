#include <utility>
#include <map>
#include <string>
#include <iostream>

//utility определяет типы, функции и операторы стандартной библиотеки C++, которые помогают создавать пары объектов и управлять ими,
//которые полезны всякий раз, когда два объекта должны рассматриваться как если бы они были одними.

//pair - структура, позволяющая обрабатывать два объекта как один объект.

std::pair<std::string, bool> IsAdmin(std::pair<std::string, int> user); //классная функция которая распаковывает и проверяет админ пользователь или нет

int main() {
	std::pair<int, double> p1(10, 18.7); //инициализация при создании конструктором

	std::pair<int, double> p2; //инициализация
	p2 = std::make_pair(10, 22.8); //создаие фунцией

	int always10 = 0;
	double coolDouble = 0;

	std::tie(always10, coolDouble) = p1; //распааковка pair

	std::cout << always10 << " " << coolDouble << "\n";

	//ниже код для проверки функции
	std::pair<std::string, int> userCaT("CaT", 0); //это я
	std::string username;
	bool acces = 0;
	std::tie(username, acces) = IsAdmin(userCaT); //опять распаковываем
	acces == 1 ? std::cout << username << " is admin\n" : std::cout << username << " is just user\n"; //крутой тернарный оператор а не if else

	//а тут пользователь и его уровень добавляются в map (классный контейнер который часто используют с pair)
	std::map<std::string, int> usersLvls;
	usersLvls.insert(userCaT); //добавляю pair в map
	std::cout << usersLvls["CaT"] << "\n";

	//ещё в utility есть фунция get которая которая возвращает элемент из pair
	std::cout << std::get<0>(userCaT) << "\n"; //std::get<0>(userCaT) возвращает элемент по индексу 0

	//swap меняет местами элементы двух объектов pair

	//move возвращает переданный аргумент в виде ссылки rvalue, а не меняет местами как swap


	return 0;
}

std::pair<std::string, bool> IsAdmin(std::pair<std::string, int> user) {
	std::string username;
	int lvl = 1;
	std::tie(username, lvl) = user;
	if (lvl == 0) {
		return {username, 1};
	}
	else {
		return {username, 0};
	}
}