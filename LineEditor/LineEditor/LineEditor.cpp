#include <iostream>
#include <windows.h>
#include <conio.h>
using namespace std;

//Global Index
COORD coord = { 0,0 };

static void gotoxy(int x, int y)
{
	coord.X = x;
	coord.Y = y;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}


int main()
{
	char str[10];
	int cursor = 0;
	int length = 0;
	char ch;



	while (true)
	{
		ch = _getch(); 

		// extended keyes
		if (ch == 0 || ch == -32)
		{
			ch = _getch(); 

			switch (ch)
			{
			case 71: // Home 
				cursor = 0;
				gotoxy(cursor, 0);
				break;

			case 79: // end
				cursor = length;
				gotoxy(cursor, 0);
				break;

			case 77: // Right 
				if (cursor < length) 
				{
					cursor++;
					gotoxy(cursor, 0);
				}
				break;

			case 75: // Left
				if (cursor > 0)
				{
					cursor--;
					gotoxy(cursor, 0);
				}
				break;
			}
		}

		else if (ch == 13) // Enter key
		{
			str[length] = '\0'; 
			gotoxy(0, 3);
			cout << "\nFull Line: " << str << endl;
			cout << "Lengeth: " << length << endl;
			break;
		}
		else if (ch == 27) // ESC key
		{
			gotoxy(0, 4);
			cout << "\nClosed" << endl;
			break;
		}

		// printable characters
		else if (ch >= 32 && ch <= 126) 
		{
			if (cursor < 10) 
			{
				str[cursor] = ch;
				
				// icrease length at end 
				if (cursor >= length)
				{
					length++;
				}


				gotoxy(cursor, 0);
				cout << ch;

				cursor++;
				gotoxy(cursor, 0);
			}
		}
	}

	return 0;
}
