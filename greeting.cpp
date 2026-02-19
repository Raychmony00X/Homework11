#include <iostream>;
#include <windows.h>;
#include <string>;

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	std::string first_name, second_name;

	std::cout << "¬ведите им€: ";
	std::cin >> first_name;
	std::cout << std::endl;

	std::cout << "¬ведите фамилию: ";
	std::cin >> second_name;
	std::cout << std::endl;
	
	std::cout << "«дравствуйте, " << first_name + " " + second_name << "!";
	std::cout << std::endl;

	return 0;
}