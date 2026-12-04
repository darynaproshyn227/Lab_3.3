// Lab_03_3.cpp
// прошин дарина
// Лабораторна робота № 3.3
// Розгалуження, задане графіком функції.
// Варіант 0.8
#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	double x; // вхідний аргумент
	double R; // вхідний параметр
	double y; // результат обчислення виразу
	cout << "R = "; cin >> R;
	cout << "x = "; cin >> x;

	// розгалуження в повній формі
	if (x <= -8 - R)
		y = -R;
	else
		if (x <= -8 + R)
			y = -R + sqrt(R * R - (x + 8) * (x + 8));
		else
			if (x <= 2)
				y = -R + ((R + 2) / (10 - R)) * (x + 8 - R);
			else
				if (x < 6)
					y = 0;
				else
					y = (x - 6) * (x - 6);
	cout << endl;
	cout << "y = " << y << endl;
	cin.get();
	return 0;
}