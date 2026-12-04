#include <iostream>
using namespace std;
int main()
{
	//Ayaan Waseem - L1F26BSCS0111
	int n, base, exponent, factorial=1, power=1,i;
	cout << "Enter n: ";
	cin >> n;
	cout << "Enter base: ";
	cin >> base;
	cout << "Enter exponent: ";
	cin >> exponent;
	for (i = 1;i <= n;i++)
	{
		factorial = factorial * i;
	}
	for (i = 1;i <= exponent;i++)
	{
		power = power * base;
	}
	cout << "Factorial: " << factorial << "\nPower: " << power;
	return 0;
}