#include<iostream>
#include <vector>
using namespace std;
int task1();
int task2();
int task4();
int task5();
int task6();
int main()
{
	task6();

}
int task1()
{
	cout << "Enter your first Number";
	int a;cin >> a;
	cout << "Enter your second number";
	int b; cin >> b;
	cout << "1.add\n2.subtract\n3.multiply\n4.division\n5.modulus";
	int choice; cin >> choice;
	if (choice == 1) cout << a + b;
	else if (choice == 2) cout << a - b;
	else if (choice == 3) cout << a * b;
	else if (choice == 4) cout << a / b;
	else if (choice == 3) cout << a % b;
	return 0;
}
int task2()
{
	cout << "Enter a number :";
	int a; cin >> a;
	bool isPrime = true;
	for (int i = 2; i < a; i++)
	{
		if (a % i == 0)isPrime = false;break;
	}
	cout << isPrime;
	return 0;
}
int task3()
{
	cout << "Enter a Number : ";
	int a; cin >> a;
	int fact = 1;
	for (int i = 1; i <= a; i++)
	{
		fact = fact * i;
	}
	cout << fact;
	return 0;
}
int task4()
{
	cout << "Enter a string :";
	string a;cin >> a;
	int n = a.length(); 
	int size = n;
	for (int i = 0; i <= (size / 2) ; i++)
	{
		if (a[i] != a[n-1])
		{
			cout << "Not PALINDROME";
			break;
		}
		n--;
	}
	return 0;
}
int task5()
{
	cout << "Enter A string ";
	string a; cin >> a;
	int vowelsCount = 0;
	int consonantCount = 0;
	for (int i = 0; i < a.length(); i++)
	{
		if (a[i] == 'a' || a[i] == 'e' || a[i] == 'i' || a[i] == 'o' || a[i] == 'u') vowelsCount++;
		else consonantCount++;
	}
	cout << "Vowels " << vowelsCount << endl;
	cout<< "Consonants " << consonantCount << endl;
	return 0;
}
int task6()
{
	cout << "--- Matrix 1 ---" << endl;
	cout << "Rows : " << endl;
	int r1 ;cin >> r1;
	cout << "Coulumns : " << endl;
	int c1; cin >> c1;
	cout << "--- Matrix 2 ---" << endl;
	cout << "Rows : " << endl;
	int r2;cin >> r2;
	cout << "Coulumns : " << endl;
	int c2; cin >> c2;

	vector<std::vector<int>> arr1(r1, std::vector<int>(c1));
	vector<std::vector<int>> arr2(r2, std::vector<int>(c2));
	vector<std::vector<int>> outputArray(r1, std::vector<int>(c2));

	// taking inputs in arr 1
	cout << "Inputs for matrix 1";
	for (int i = 0; i < r1; i++)
	{
		for (int j = 0; j < c1; j++)
		{
			cin >> arr1[i][j];
		}
	}
	// taking inputs in arr 2
	cout << "Inputs for matrix 2";
	for (int i = 0; i < r2; i++)
	{
		for (int j = 0; j < c2; j++)
		{
			cin >> arr2[i][j];
		}
	}

	if (c1 != r2)
	{
		cout << "Multiplication Not Possible";
		return 0;
	}
	else
	{
		for (int i = 0; i < r1; i++)
		{
			for (int x = 0; x < c2; x++)
			{
				for (int k = 0; k < c1; k++)
				{
					outputArray[i][x] += arr1[i][k] * arr2[k][x];
				}
			}
		}
	}
	// ouput final output
	for (int i = 0; i < r1; i++)
	{
		for (int j = 0; j < c2; j++)
		{
			cout << outputArray[i][j];
		}
	}
	

	return 0;
}
int task7()
{
	cout << "Enter the length of array : ";
	int a; cin >> a;
	vector<std::vector<int> arr(r2);
	for (int i = 0; i < a; i++)
	{
		cin>> 
	}
}