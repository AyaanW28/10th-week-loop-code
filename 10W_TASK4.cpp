#include <iostream>
using namespace std;
int main()
{
	//Ayaan Waseem - L1F26BSCS0111
	int n, counter=1, sum = 0, evenSum = 0, oddSum = 0;
	double average;
	cout << "Enter value of n: ";
	cin >> n;
	while (counter <= n)
	{
		sum += counter;
		if (counter % 2 == 0)
		{
			evenSum += counter;
		}
		else oddSum += counter;

		counter++;
	}
	average = sum * 1.0 / n;
	cout << "average: " << average;

	return 0;
}