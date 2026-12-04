#include <iostream>

using namespace std;

int main() {
	cout << "\n\t\tThis Application Prints Shapes\n\n";

	cout << "\tPress Enter to continue ";
	cin.get();

	system("cls");

	cout << "\n\t" << string(16, '=') << "\n\n";
	cout << "\t1 - Square\n\n\t2 - Triangle\n\n\t3 - Rectangle\n\n\t4 - Exit";
	cout << "\n\n\t" << string(16, '=') << "\n\n";
	cout << "\tChoose an option: ";

	short user_option = 0;
	cin >> user_option;

	while (user_option < 1 || user_option > 4)
	{
		cerr << "\n\tInvalid input, enter again from 1 to 4.\n";
		cout << "\n\tChoose an option: ";

		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cin >> user_option;
	}

}