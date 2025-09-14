#include<iostream>
using namespace std;
int main(){
int n;
cout<<" Enter the size of an array ";cin>>n;
int arr[n];
for(int i=0;i<n;i++){
cin>>arr[i];
}
cout<<endl<<endl<<"--------unsorted array-------"<<endl;
for(int i=0;i<n;i++){
   cout<<arr[i]<<" ";
}
    for(int i=1;i<n;i++){
        int X=arr[i];
        int j=i-1;
        while(j>=0 && arr[j] >X){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1]=X;
}
cout<<endl<<endl<<"------ sorted array------"<<endl;
for(int i=0;i<n;i++){
   cout<<arr[i]<<" ";
}

return 0;
}
