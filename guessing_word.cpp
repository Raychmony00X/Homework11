#include <iostream>
#include <windows.h>
#include <string>

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	std::string guess_word;
	
    do
	{
		std::cout << "Угадайте слово: ";
		std::cin >> guess_word;
		
		if (guess_word == "малина") {
			break;
		}
		
		std::cout << "Неправильно" << std::endl;
	} while (true);
	
	std::cout << "Правильно! Вы победили! Загаданное слово — малина" << std::endl;


	return 0;
}