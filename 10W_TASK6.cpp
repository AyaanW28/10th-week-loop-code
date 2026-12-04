#include <iostream>
using namespace std;
int main()
{
	//Ayaan Waseem - L1F26BSCS0111
	int secret = 42, guess=0, attempts = 0;
	do {
		cout << "Enter your guess: ";
		cin >> guess;
		if (guess == secret)
		{
			cout << "Correct! Attempts taken: " << attempts;
		}
		else if (guess > secret)
		{
			cout << "Too high!\n";
		}
		else cout << "Too low\n";
		attempts++;
	} while (guess != secret);
	return 0;
}