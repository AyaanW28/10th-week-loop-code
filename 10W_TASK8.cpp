#include <iostream>
using namespace std;
int main()
{
	//Ayaan Waseem - L1F26BSCS0111
	int n, sumOfSquares = 0;
	cout << "Enter n: ";
	cin >> n;
	for (int i = 1;i <= n;i++)
	{
		cout << i << " | " << i * i << " | " << i * i * i << endl;
		sumOfSquares = sumOfSquares + (i * i);
	}
	cout << "Sum of squares: " << sumOfSquares;
	return 0;
}