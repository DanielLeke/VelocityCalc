#include <iostream>

void displayMenu()
{
	std::cout << "CHOOSE THE OPTION WITH THE PARAMETERS YOU HAVE: " << '\n';
	std::cout << "1. u (m/s), a (m/s^2), t (s)" << '\n';
	std::cout << "2. u (m/s), a (m/s^2), s (m)" << '\n';
	std::cout << "3. u (m/s), s (m/s^2), t (s)" << '\n';
}

int main() {
	std::cout << "THIS IS A VELOCITY CALCULATOR" << '\n';
	displayMenu();
	std::cout << "Enter option: ";
	int x {};
	std::cin >> x;

	return 0;
}
