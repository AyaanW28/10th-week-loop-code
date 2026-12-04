#include <iostream>
using namespace std;
int main()
{
	//Ayaan Waseem - L1F26BSCS0111
	int number, original, reversed = 0, digitCount = 0, digitSum = 0,digit;
	cout << "Enter a positive number: ";
	cin >> number;
	original = number;
	while(number > 0)
	{
		digit = number % 10;
		number = number / 10;
		reversed = reversed * 10 + digit;
		digitSum = digitSum + digit;
		digitCount++;
	}
	cout << "Number of digits: " << digitCount << "\nSum of digits: " << digitSum << "\nReversed number: " << reversed << endl;
	if (reversed == original)
		cout << original << " is a palindrome";
	else cout << original << " is not a palindrome";
	return 0;
}