#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
	//Ayaan Waseem - L1F26BSCS0111
	int studentCount, marks, total = 0, highest = 0, lowest = 100, passed = 0, failed = 0, i;
	double average;
	cout << "Enter number of students: ";
	cin >> studentCount;
	for (i = 1;i <= studentCount;i++)
	{
		cout << "Enter marks of student " << i << ": ";
		cin >> marks;
		switch (marks / 10)
		{
		case 10: case 9:
		{
			cout << "Grade: A\n";
			break;
		}
		case 8:
		{
			cout << "Grade: B\n";
			break;
		}
		case 7:
		{
			cout << "Grade: C\n";
			break;
		}
		case 6:
		{
			cout << "Grade: D\n";
			break;
		}
		default:
		{
			cout << "Grade: F\n";
			break;
		}
		}
			total = total + marks;
			if (marks > highest)
				highest = marks;
			if (marks < lowest)
				lowest = marks;
			if (marks >= 60)
				passed++;
			else failed++;
	}
	average = (float)total / studentCount;
	cout << "Class Summary" << endl;
	cout << fixed << setprecision(2);
	cout << "Highest marks: " << highest << "\nLowest marks: " << lowest << "\nAverage: " << average << "\nStudents passed: " << passed << "\nStudents failed: " << failed;

	return 0;
}