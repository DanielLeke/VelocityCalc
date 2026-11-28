#include <iostream>
#include <cmath>

void vfromuat(double& v, double& u, double& a, double& t) {
	v = u + (a * t);
}

void vfromuas(double& v, double& u, double& a, double& s) {
	v = std::sqrt((u*u)+2*a*s);
}

void vfromstu(double& v, double& s, double& t, double& u) {
	v = ((2*s)/t)-u;
}

int calcfunc(double& v,double& u, double& s, double& a, double& t) {
	if (a != -3.142 && t != -3.142) {
		vfromuat(v, u, a, t);
		return 0;
	}
	if (a !=-3.142 && s != -3.142) {
		vfromuas(v, u, a, s);
		return 0;
	}
	if (s != -3.142 && t != -3.142) {
		vfromstu(v, s, t, u);
		return 0;
	}
	return 0;
}

int main() {
	std::cout << "THIS IS A VELOCITY CALCULATOR" << '\n';
	double v{};
	std::cout << "Enter the values for these parameters (enter -3.142 for null parameters): " << '\n';
	std::cout << "Initial velocity(u m/s): ";
	double u{};
	std::cin >> u;
	std::cout << "Distance covered(s m): ";
	double s{};
	std::cin >> s;
	std::cout << "Acceleration(a m/s^2): ";
	double a{};
	std::cin >> a;
	std::cout << "Time taken(t s): ";
	double t{};
	std::cin >> t;

	calcfunc(v, u, s, a, t);
	std::cout << "Velocity is: " << v << '\n';
	return 0;
}
