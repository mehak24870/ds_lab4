#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<" Enter the size of an array ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<endl<<endl<<"--------unsorted array-------"<<endl;
    for(int i=0;i<n;i++){
       cout<<arr[i]<<" ";
    }
    int gap=n;
    bool swapped=true;
    int swaps=0,comparisons=0;

    while (gap>1||swapped) {
        gap=(gap*10)/13; 
        if(gap<1)gap=1;
         swapped=false;
        for(int i=0;i+gap<n;i++){
            comparisons++;
            if(arr[i]>arr[i+gap]) {
                swap(arr[i],arr[i+gap]);
                swaps++;
                swapped = true;
            }
        }
    }
    cout<<endl<<endl<<"--------sorted array-------"<<endl;
    for(int i=0;i<n;i++){
       cout<<arr[i]<<" ";
    }
    cout<<"\n\nTotal comparisons: "<<comparisons;
    cout<<"\nTotal swaps: "<<swaps<<endl;

    return 0;
}
