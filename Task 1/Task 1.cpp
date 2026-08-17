#include <iostream>
#include <cstdlib>
#include <string>

int simple_string_hash(std::string word) {
	int sum{};

	for (int i{}; i < word.length(); ++i) {
		sum += static_cast<int>(word[i]);
	}

	return sum;
}

int main() {
	setlocale(LC_ALL, "RU");

	std::string word{};
	do {
		std::cout << "Введите строку: ";
		std::getline(std::cin, word);

		std::cout << "Наивный хэш строки " << word << " = " << simple_string_hash(word) << std::endl;
	} while (word != "exit");

	return EXIT_SUCCESS;
}