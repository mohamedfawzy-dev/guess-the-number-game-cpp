//Author : Mohamed Fawzy
#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

void Header()
{
	cout << "=====================================" << endl;
	cout << "         GUESS THE NUMBER" << endl;
	cout << "=====================================" << endl;
}

int main()
{
	srand(time(0));
	int Number = rand() % 100 + 1;
	int Guess;
	int Tries = 0;
	bool r3d = true;

	system("cls");
	Header();
	while (r3d)
	{
		cout << "Guess a number between (1 - 100) : ";
		if (!(cin >> Guess))
		{
			cout << "[ Error ] Invalid Input!" << endl;
			cin.clear();
			cin.ignore(100 ,'\n');

			r3d = true;
			continue;
		}

		if (Guess < 1 || Guess > 100)
		{
			cout << "[ Error ] Can't u read that the limit is between \"1 : 100\" !" << endl;
			cout << "-------------------------------------" << endl;
			continue;
		}

		Tries++;

		if (Guess == Number)
		{
			cout << "Correct! U won in " << Tries << " tries!" << endl;
			char choice;
			
			while (true)
			{
				cout << "Wanna Play Again ? (y/n)" << endl;
				cin >> choice;

				if (choice == 'y' || choice == 'Y')
				{
					Tries = 0;
					Number = rand() % 100 + 1;

					system("cls");
					Header();

					cout << "New game started!\n" << endl;
					break;
				}
				else if (choice == 'n' || choice == 'N')
				{
					cout << "See ya!" << endl;
					return 0;
				}
				else
				{
					cout << "[ Error ] What is the hardest part ... the Y or the N ?" << endl;
				}
			}
		} 
		else if (Guess > Number)
		{
			cout << "[ Hint ] Lower!" << endl;
			cout << "-------------------------------------" << endl;
		}
		else 
		{
			cout << "[ Hint ] Higher!" << endl;
			cout << "-------------------------------------" << endl;
		}
	}
}