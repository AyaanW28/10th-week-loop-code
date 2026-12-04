#include <iostream>
using namespace std;
int main()
{
	//Ayaan Waseem - L1F26BSCS0111
	int n, first = 0, second = 1, next, sum = 0, counter;
	cout << "Enter n: ";
	cin >> n;
	for (counter = 1;counter <= n;counter++)
	{
		cout << first << " ";
		sum += first;
		next = first + second;
		first = second;
		second = next;

	}
	cout << "Sum is: " << sum;
	return 0;
}