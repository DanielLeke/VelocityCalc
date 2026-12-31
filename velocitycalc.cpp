#include <iostream>

void displayMenu()
{
	std::cout << "CHOOSE THE OPTION WITH THE PARAMETERS YOU HAVE: " << '\n';
	std::cout << "1. u (m/s), a (m/s^2), t (s)" << '\n';
	std::cout << "2. u (m/s), a (m/s^2), s (m)" << '\n';
	std::cout << "3. u (m/s), s (m/s^2), t (s)" << '\n';
}

void firstOptionInput(double& u, double& a, double& t)
{
	std::cout << "u: ";
	double uval {};
	std::cin >> uval;
	std::cout << "a: ";
	double aval {};
	std::cin >> aval;
	std::cout << "t: ";
	double tval {};
	std::cin >> tval;

	u = uval;
	a = aval;
	t = tval;
}

void secondOptionInput(double& u, double& a, double& s)
{
	std::cout << "u: ";
	double uval {};
	std::cin >> uval;
	std::cout << "a: ";
	double aval {};
	std::cin >> aval;
	std::cout << "s: ";
	double sval {};
	std::cin >> sval;

	u = uval;
	a = aval;
	s = sval;
}

void thirdOptionInput(double& u, double& s, double& t)
{
	std::cout << "u: ";
	double uval {};
	std::cin >> uval;
	std::cout << "s: ";
	double sval {};
	std::cin >> sval;
	std::cout << "t: ";
	double tval {};
	std::cin >> tval;
}

void putValues(double& u, double& a, double& s, double& t, int choice)
{
	if (choice == 1)
	{
		firstOptionInput(u, a, t);
	} else if (choice == 2) 
	{
		secondOptionInput(u, a, s);
	} else if (choice == 3)
	{
		thirdOptionInput(u, s, t);
	}
	
}

int main() {
	std::cout << "THIS IS A VELOCITY CALCULATOR" << '\n';
	displayMenu();
	std::cout << "Enter option: ";
	int choice {};
	std::cin >> choice;

	double v {};
	double u {};
	double a {};
	double s {};
	double t {};

	putValues(u, a, s, t, choice);

	return 0;
}
