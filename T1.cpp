#include<iostream>
using namespace std;
int main()
{
    int target;
    int n;
	cout<<" Enter the size of an array ";
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	cout << "\n\nEnter element to search: ";
	cin >> target;

	int found = 0;
	for (int i = 0; i < n; i++)
	{
		if (arr[i] == target)
		{
			cout << "Element found at index: " << i << endl;
			found = 1;
			break;
		}
	}
	if (!found)
	{
		cout << "Element not found in the array." << endl;
	}
}