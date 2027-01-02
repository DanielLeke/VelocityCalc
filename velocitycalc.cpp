#include <cmath>
#include <iostream>

void displayMenu()
{
	// Display menu options so that the user can pick based on the parameters they have.

	std::cout << "CHOOSE THE OPTION WITH THE PARAMETERS YOU HAVE: " << '\n';
	std::cout << "1. u (m/s), a (m/s^2), t (s)" << '\n';
	std::cout << "2. u (m/s), a (m/s^2), s (m)" << '\n';
	std::cout << "3. u (m/s), s (m), t (s)" << '\n';
}

void firstOptionInput(double& u, double& a, double& t)
{
	// Get user input for the parameters: u, a and t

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
	// Get user input for the parameters: u, a and s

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
	// Get user input for the parameters: u, s and t

	std::cout << "u: ";
	double uval {};
	std::cin >> uval;
	std::cout << "s: ";
	double sval {};
	std::cin >> sval;
	std::cout << "t: ";
	double tval {};
	std::cin >> tval;

	u = uval;
	s = sval;
	t = tval;
}

void putValues(double& u, double& a, double& s, double& t, int choice) // Decides which parameters to get input from based on the user choice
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

double vfromuat(double u, double a, double t)
{
	// Calculate the velocity using u, a and t

	double v = u + (a * t);
	return v;
}

double vfromuas(double u, double a, double s)
{
	// Calculate the velocity using u, a and s

	double v = std::sqrt(((u*u) + 2*(a*s)));
	return v;
}

double vfromust(double u, double s, double t)
{
	// Calculate the velocity using u, s and t

	double v = ((2*s)/t) - u;
	return v;
}

double choosefunc(double u, double a, double s, double t, int choice)
{
	// Choose equation for calculating based on user choice
	
	double v {};

	if (choice == 1)
	{
		v = vfromuat(u, a, t);
	} else if (choice == 2)
	{
		v = vfromuas(u, a, s);
	} else if (choice == 3)
	{
		v = vfromust(u, s, t);
	}
	
	return v;
}

int main() {
	std::cout << "THIS IS A VELOCITY CALCULATOR" << '\n'; // First output
	displayMenu(); // Displays menu for choosing which parameters you have
	std::cout << "Enter option: ";
	int choice {};
	std::cin >> choice; // Get which menu option user wants

	if (choice < 1 || choice > 3) // Check against invalid choice
	{
		std::cout << "Please restart the program and pick an option: 1, 2 or 3" << '\n';
		return 0;
	}
	

	double v {};
	double u {};
	double a {};
	double s {};
	double t {};

	putValues(u, a, s, t, choice); // Allow users to input values for the parameters needed for calculation

	if (t <= 0) // Check against invalid time
	{
		if (choice == 1 && t < 0)
		{
			std::cout << "Please restart the program and enter a valid input for time" << '\n';
			return 0;
		} else if (choice == 3)
		{
			std::cout << "Please restart the program and enter a valid input for time" << '\n';
			return 0;			
		}
	}

	v = choosefunc(u, a, s, t, choice); // Calculate the velocity using the right equation

	if (std::isnan(v))
	{
		std::cout << "There's no real velocity for this particle" << '\n';
		return 0;
	}
	
	if (choice == 2)
	{
		std::cout << "Magnitude of velocity is: " << v << '\n';
	} else
	{
		std::cout << "Velocity is: " << v << '\n';
	}
	return 0;
}
