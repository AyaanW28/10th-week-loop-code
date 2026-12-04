#include <iostream>
using namespace std;
int main()
{
	//Ayaan Waseem - L1F26BSCS0111
	int a = 5;
	cout << "a = " << a << endl; //prints value 5
	cout << "a++ = " << a++ << endl; //prints value 5, stores 6 in a
	cout << "a after a++ = " << a << endl; //prints value 6
	cout << "++a = " << ++a << endl; //updates value 6 to 7 and prints 7
	cout << "a-- = " << a-- << endl; //prints value 7 and updates value to 6
	cout << "a after a-- = " << a << endl; //prints value 6
	cout << "--a = " << --a << endl; //updates value 6 to 5 and prints 5
	cout << "Final value of a = " << a << endl; //prints value 5
	return 0;
}