#include <iostream>

using namespace std;

int main() {
	cout << R"(		
	This Application Prints Shapes
			
		Press "Enter" to continue )";

	cin.get();
	short user_option = 0;

	while (user_option != 4)
	{
		system("cls");

		cout << "\n\t\tMenu\n";
		cout << "\n\t" << string(16, '=') << "\n\n";
		cout << "\t1 - Square\n\n\t2 - Triangle\n\n\t3 - Rectangle\n\n\t4 - Exit";
		cout << "\n\n\t" << string(16, '=') << "\n\n";
		cout << "\tChoose an option: ";

		cin >> user_option;

		if (user_option == 4) return 0;

		while (user_option < 1 || user_option > 4)
		{
			cerr << "\n\tInvalid input, enter again from 1 to 4.\n";
			cout << "\n\tChoose an option: ";

			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cin >> user_option;
		}

		short rows = 4, columns = 6;

		switch (user_option)
		{
		case 1:
			/*cout << "\n\tEnter square size: ";
			cin >> rows;

			while (cin.fail() || rows < 1)
			{
				cerr << "\n\tInvalid size, enter again: ";
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cin >> rows;
			}*/

			for (short i = 0; i < rows; ++i)
			{
				cout << "\n\t";

				for (short j = 0; j < rows; ++j)
					cout << ". ";
			}
			break;
		case 2:
			/*cout << "\n\tEnter triangle height: ";
			cin >> rows;

			while (cin.fail() || rows < 1)
			{
				cerr << "\n\tInvalid height, enter again: ";
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cin >> rows;
			}*/

			for (short i = 1; i <= rows; ++i)
			{
				cout << "\n\t";

				for (short j = 0; j < i; ++j)
					cout << ". ";
			}
			break;
		case 3:
			/*cout << "\n\tEnter rectangle length : ";
			cin >> rows;

			cout << "\n\tEnter rectangle width: ";
			cin >> columns;

			while (cin.fail() || rows < 1 || columns < 1)
			{
				cerr << "\n\tInvalid dimensions, enter again.\n";

				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');

				cout << "\n\tEnter rectangle length: ";
				cin >> rows;

				cout << "\n\tEnter rectangle width: ";
				cin >> columns;
			}*/

			for (short i = 0; i < rows; ++i)
			{
				cout << "\n\t";

				for (short j = 0; j < columns; ++j)
					cout << ". ";
			}
			break;
		}

		cin.clear();
		cin.ignore(numeric_limits<streamsize>::max(), '\n');
		cout << "\n\n\tPress \"Enter\" to continue";
		cin.get();
	}
}
