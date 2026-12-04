#include <iostream>
using namespace std;
int main()
{
	//Ayaan Waseem - L1F26BSCS0111
	int x = 10, y = 5, result1, result2, result3;
	result1 = x++ + y;
	cout << "After result1: result1 = " << result1 << ", x = " << x << ", y = " << y;
	result2 = ++x + y--;
	cout << "\nAfter result2: result2 = " << result2 << ", x = " << x << ", y = " << y;
	result3 = x-- - --y;
	cout << "\nAfter result3: result3 = " << result3 << ", x = " << x << ", y = " << y;
	return 0;
}