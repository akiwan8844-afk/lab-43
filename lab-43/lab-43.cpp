// lab-43.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<vector>
using namespace std;
int main()
{/*
 get the elements of an array from the user (input)
 and then print the maximum and minimum elements of the array (output)
 
 */
	int n;
	cout << "enter the number of elements in the array: ";
	cin >> n;
	vector<int> arr(n);
	for (int i = 0;i < n;i++)
	{
		cout << "enter element " << i + 1 << ": ";
		cin >> arr[i];
	}
	int max = arr[0];
	int min = arr[0];
	for (int i = 0;i < n;++i)
	{
		if (arr[i] > max)
			max = arr[i];
		if (arr[i]<min)
			min = arr[i];

	}
	cout << "Maximum element in the array is: " << max << endl;
	cout << "Minimum element in the array is: " << min << endl;
	return 0;

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
