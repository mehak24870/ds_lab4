#include<iostream>
using namespace std;
int main()
{
	int n;
	cout<<"Enter the size of an array: ";
	cin>>n;
	cout<<"Enter elements of array \n";
	int arr[n];
	for(int i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	cout<<"-------unsorted array------"<<endl;
	for(int i=0;i<n;i++)
	{
		cout<<arr[i]<<" ";
	}
	for(int i=0;i<n;i++)
	{
		for(int j=0;j<n-i-1;j++)
		{
			if(arr[j]>arr[j+1])
			{
				swap(arr[j],arr[j+1]);
				
			}
		}
	}
	cout<<endl<<endl<<"------ sorted array------"<<endl;
	for(int i=0;i<n;i++)
	{
		cout<<arr[i]<<" ";
}
	
}