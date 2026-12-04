#include <iostream>
using namespace std;
int main()
{
	int number, factorCount = 0,i;
	cout << "Enter number: ";
	cin >> number;
	for (i = 1;i <= number;i++)
	{
		if (number % i == 0)
		{
			cout << i << endl;
			factorCount++;
		}
	}
	if (factorCount == 2)
	{
		cout << "It is prime.";
	}
	else cout << "Not prime.";
}