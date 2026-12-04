#include <iostream>
using namespace std;
int main()
{
	//Ayaan Waseem - L1F26BSCS0111
	int choice;
	double balance=0, amount;
	do {
		cout << "\nATM MENU\n1. Deposit\n2. Withdraw\n3. Check balance\n4. Exit\nEnter your choice: ";
		cin >> choice;
		if (choice == 1)
		{
			cout << "Enter amount to deposit: ";
			cin >> amount;
			balance = balance + amount;
			cout << "Deposited Rs. " << amount;
		}
		else if (choice == 2)
		{
			cout << "Enter amount to withdraw: ";
			cin >> amount;
			if (balance >= amount)
			{
				balance = balance - amount;
				cout << "Withdrew Rs. " << amount;
			}
			else cout << "Insufficient balance";
		}
		else if (choice == 3)
		{
			cout << "Your balance is: " << balance << endl;
		}
		else if (choice == 4)
		{
			cout << "Thank you for using our services.";

		}
		else cout << "Invalid choice.";
	} while (choice != 4);
	return 0;
}