#include <iostream>
#include <cstdlib>
#include <string>

uint64_t real_string_hash(std::string word, int p, int n) {
	uint64_t sum{}, pow{ 1 };

	for (int i{}; i < word.length(); ++i) {
		sum += static_cast<int>(word[i]) * pow;
		pow *= p;
	}

	return sum % n;
}

int main() {
	setlocale(LC_ALL, "RU");

	int p{}, n{};
	std::cout << "Введите p: ";
	std::cin >> p;
	std::cout << "Введите n: ";
	std::cin >> n;

	std::string word{};
	do {
		std::cout << "Введите строку: ";
		std::getline(std::cin, word);

		std::cout << "Хэш строки " << word << " = " << real_string_hash(word, p, n) << std::endl;
	} while (word != "exit");

	return EXIT_SUCCESS;
}