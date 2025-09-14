#include<iostream>
using namespace std;
int main()
{
	int n,min,minindex;
	cout<<" Enter the size of an array ";
	cin>>n;
	int arr[n];
	for(int i=0;i<n;i++)
	{
		cin>>arr[i];
	}
	cout<<endl<<endl<<"--------unsorted array-------"<<endl;
	for(int i=0;i<n;i++)
	{
		cout<<arr[i]<<" ";
	}
	for(int i=0;i<n;i++)
	{
		min=arr[i];
		minindex=i;
		for(int j=i+1;j<n;j++)
		{
			if(arr[j]<min)
			{
				min=arr[j];
				minindex=j;
			}
		}
		swap(arr[minindex],arr[i]);
	}
	cout<<endl<<endl<<"--------sorted array---------"<<endl;
	for(int i=0;i<n;i++)
	{
		cout<<arr[i]<<" ";
	}
}