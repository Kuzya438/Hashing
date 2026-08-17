#include <iostream>
#include <cstdlib>
#include <string>

int find_substring_light_rabin_karp(std::string source, std::string substring) {
	int sourceHash{}, substringHash{};
	int k{ static_cast<int>(substring.length()) };

	for (int i{}; i < k; ++i) {
		sourceHash += static_cast<int>(source[i]);
		substringHash += static_cast<int>(substring[i]);
	}

	for (int i{}; i < source.length() - k - 1; ++i) {
		if (substringHash == sourceHash) {
			bool found = true;
			for (int j{}; j < k; ++j) {
				if (source[i + j] != substring[j]) {
					found = false;
					break;
				}
			}
			if (found) { return i; }
		}
		if (i < source.length() - k) {
			sourceHash -= static_cast<int>(source[i]);
			sourceHash += static_cast<int>(source[i + k]);
		}
	}
	return -1;
}

int main() {
	setlocale(LC_ALL, "RU");

	std::string source{};
	std::cout << "Введите строку, в которой будет осуществляться поиск: ";
	std::getline(std::cin, source);

	std::string substring{};
	do {
		std::cout << "Введите подстроку, которую нужно найти: ";
		std::getline(std::cin, substring);

		int index{ find_substring_light_rabin_karp(source, substring) };

		if (index == -1) { std::cout << "Подстрока " << substring << " не найдена" << std::endl; }
		else { std::cout << "Подстрока " << substring << " найдена по индексу " << index << std::endl; }
	} while (substring != "exit");

	return EXIT_SUCCESS;
}