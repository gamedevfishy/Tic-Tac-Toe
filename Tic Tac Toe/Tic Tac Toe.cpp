#include <iostream>
using namespace std;

char arr[9];
void initializer()
{
	for (int i = 0; i < 9; i++)
	{
		arr[i] = '.';
	}
}
void table()
{
	cout << "\n\n\n";
	cout << "\t\t\t" << arr[0] << " | " << arr[1] << " | " << arr[2] << "\n";
	cout << "\t\t\t_________\n";
	cout << "\t\t\t" << arr[3] << " | " << arr[4] << " | " << arr[5] << "\n";
	cout << "\t\t\t_________\n";
	cout << "\t\t\t" << arr[6] << " | " << arr[7] << " | " << arr[8] << "\n";
}
bool empty_check(int  box)
{
	if (arr[box - 1] == '.')
	{
		return true;
	}
	else
	{
		return false;
	}
}
bool draw()
{
	int counter = 0;
	for (int i = 0; i < 9; i++)
	{
		if (arr[i] != '.')
		{
			counter++;
		}
	}
	if (counter == 9)
	{
		return true;
	}
	return false;
}
bool win_check()
{
	for (int i = 0; i < 9; i += 3)
	{
		if (arr[i] == 'o' && arr[i + 1] == 'o' && arr[i + 2] == 'o' || arr[i] == 'x' && arr[i + 1] == 'x' && arr[i + 2] == 'x')
		{
			return true;
		}

	}
	for (int i = 0; i < 3; i++)
	{
		if (arr[i] == 'o' && arr[i + 3] == 'o' && arr[i + 6] == 'o' || arr[i] == 'x' && arr[i + 3] == 'x' && arr[i + 6] == 'x')
		{
			return true;
		}

	}
	if (arr[0] == 'o' && arr[4] == 'o' && arr[8] == 'o' || arr[0] == 'x' && arr[4] == 'x' && arr[8] == 'x')
	{
		return true;
	}
	if (arr[2] == 'o' && arr[4] == 'o' && arr[6] == 'o' || arr[2] == 'x' && arr[4] == 'x' && arr[6] == 'x')
	{
		return true;
	}
	return false;
}
int main()
{
	int box, player = 1;
	initializer();
	while (!win_check())
	{
		table();
		cout << "player " << player << " Select box\n";
		cin >> box;
		if (empty_check(box))
		{

			if (player == 1)
			{
				arr[box - 1] = 'x';
				player = 2;
			}
			else if (player == 2)
			{
				arr[box - 1] = 'o';
				player = 1;

			}
		}
		system("cls");
		if (draw())
		{
			cout << "\n\n\n\t\t\tDraw\n\n\n";
			return 0;
		}
	}
	if (player == 1)
	{
		player = 2;
	}
	else
	{
		player = 1;
	}

	cout << "Player " << player << " win\n\n\n";
	return 0;
}