#include <iostream>

int main() {

	int option{ -1 };

	while (option != 0) {
		std::cout << "Simple and Clean To-do-list" << '\n';
		std::cout << "1. Add the new task" << '\n';
		std::cout << "2. View task" << '\n';
		std::cout << "3. Delete task" << '\n';

		std::cout << "Select an option (1-3): ";
		std::cin >> option;

		switch (option) {
		case 1: {
			std::cout << "Adding new task" << '\n';
		}
		case 2: {
			std::cout << "Current task" << '\n';
		}
		case 3: {
			std::cout << "Deleting task" << '\n';
		}
		default:
			std::cout << "Invalid options" << '\n';
		}
	}

	return 0;
}