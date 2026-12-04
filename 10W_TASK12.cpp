#include <iostream>
using namespace std;
int main()
{
	//Ayaan Waseem - L1F26BSCS0111
	int firstNumber, secondNumber, gcd = 1, lcm, i;
	cout << "Enter the first number: ";
	cin >> firstNumber;
	cout << "Enter the second number: ";
	cin >> secondNumber;
	for (i = 1;i <= firstNumber;i++)
	{
		if (firstNumber % i == 0 && secondNumber % i == 0)
		{
			gcd = i;
		}

	}
	lcm = (firstNumber * secondNumber) / gcd;
	cout << "GCD of " << firstNumber << " and " << secondNumber << " is: " << gcd << endl;
	cout << "LCM of " << firstNumber << " and " << secondNumber << " is: " << lcm;
	return 0;
}