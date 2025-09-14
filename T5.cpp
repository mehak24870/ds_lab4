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

    int target;
    cout<<"\n\nEnter the element to search: ";
    cin>>target;
    int l=0,h=n-1;
    bool found = false;
    while (l<=h&&target>= arr[l]&&target<=arr[h]) {
        int pos=l+((double)(h-l)/(arr[h]-arr[l]))*(target-arr[l]);

        if (arr[pos]==target) {
            cout<<"Element found at index "<<pos<<endl;
            found = true;
            break;
        }
        if(arr[pos]<target) {
            l=pos+1;
        }else{
            h=pos-1;
        }
    }

    if (!found){
        cout<<"Element not found in the array."<<endl;}
    
    return 0;
}
