#include <iostream>
using namespace std;
int main()
{
	//Ayaan Waseem - L1F26BSCS0111
	int limit, i=1;
	cout << "Enter the limit: ";
	cin >> limit;
	cout << "counting up: ";
	while (i <= limit)
	{
		cout << i << " ";
		i++;
	}
	cout << "\ncounting down: ";
	while (limit >= 1)
	{
		cout << limit << " ";
		limit--;
	}
	return 0;
}