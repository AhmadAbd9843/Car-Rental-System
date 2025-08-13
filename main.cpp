#include <iostream>
#include <fstream>
#include <string.h>
using namespace std;

void login();
void registration();
void forgot();

int main()
{
	int c;
	cout << "\t\t\t______________________________________________\n\n\n";
	cout << "\t\t\t			Welcome to the login page			 \n\n\n";
	cout << "\t\t\t__________________	MENU	_________________\n\n\n";
	cout << "\t	Press 1 to login" << endl;
	cout << "\t	Press 2 to register" << endl;
	cout << "\t	Press 3 if you forgot your password" << endl;
	cout << "\t	Press 4 to exit" << endl;
	cout << "\n\t\t Please enter your choice: ";
	cin >> c;
	cout << endl;
	
	switch(c)
	{
		case 1:
			login();
			break;
			
		case 2:
			registration();
			break;
			
		case 3:
			forgot();
			break;
			
		case 4:
			cout << "\t\t\t Thank you\n\n";
			break;
		default:
			system("cls");
			cout << "\t\t\t Please select from options given above\n" << endl;
			main();
			
	}
}

void login()
{
	int count;
	string userId, password, id, pass;
	system("cls");
	cout << "Please enter the username and password: " << endl;
	cout << "\t\t\t USERNAME ";
	cin >> userId;
	cout << "\t\t\t PASSWORD ";
	cin >> password;
	
	ifstream input("records.txt");
	//input is the object name
	while(input>>id>>pass)
	{
		if (id == userId && pass == password)
		{
			count = 1;
			system("cls");
			
		}
	}
	
	if (count == 1)
    {
		cout << userId << "\n Your login is successful \n Thanks for logging in \n";
		main();
	}
	else{
		cout << "\n Login error \n Please check your username and password\n";
		main();
	}
}

void registration()
{
	string ruserId, rpassword, rid, rpass;
	system("cls");
	cout << "\t\t\t Enter the username: ";
	cin >> ruserId;
	cout << "\t\t\t Enter the password: ";
	cin >> rpassword;
	
	ofstream f1("records.txt", ios :: app);
	f1 << ruserId <<' '<< rpassword << endl;
	system("cls");
	cout << "Registration is successful. \n";
	main();
	
	
}
void forgot()
{
	int option;
	system("cls");
	cout << "You forgot the passsword? No worries \n";
	cout << "Press 1 to search your ID by username" << endl;
	cout << "Press 2 to go back to the main menu" << endl;
	cout << "\t\t\t Enter your choice: ";
	cin >> option;
	switch (option)
	{
		case 1:
		{
			int count = 0;
			string suserId, sId, spass;
			cout << "\n\t\tEnter the username you remembered: ";
			cin >>suserId;
			
			ifstream f2("records.txt");
			while (f2 >> sId >> spass)
			{
				if (sId == suserId)
				{
					count = 1;
				}
			}
			if (count == 1)
			{
				cout << "\n\n Your account is found \n";
				cout << "\n\n Your password is : " << spass;
				main();
			}
			else{
				cout << "\n\t Sorry, your account is not found. \n";
				main();
			}
			break;
		}
			
			case 2:
				{
					main();
					
				}
				default:
					cout << "\t\t\t Wrong choice, please try again " << endl;
					forgot();
					
	}
}
