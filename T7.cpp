#include<iostream>
#include<ctime>
#include<cstdlib>
using namespace std;

void bubbleSort(int arr[],int n,long long &c,long long &s){
    c=s=0;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            c++;
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                s++;
            }
        }
    }
}

void insertionSort(int arr[],int n,long long &c,long long &s){
    c=s=0;
    for(int i=1;i<n;i++){
        int key=arr[i],j=i-1;
        while(j>=0){
            c++;
            if(arr[j]>key){
                arr[j+1]=arr[j];
                s++;
                j--;
            }else break;
        }
        arr[j+1]=key;
    }
}

void shellSort(int arr[],int n,long long &c,long long &s){
    c=s=0;
    for(int gap=n/2;gap>0;gap/=2){
        for(int i=gap;i<n;i++){
            int temp=arr[i],j=i;
            while(j>=gap){
                c++;
                if(arr[j-gap]>temp){
                    arr[j]=arr[j-gap];
                    s++;
                    j-=gap;
                }else break;
            }
            arr[j]=temp;
        }
    }
}

int main(){
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;
    int *arr=new int[n];
    srand(time(0));
    for(int i=0;i<n;i++) arr[i]=rand()%1000; 

    cout<<"\nUnsorted sample (first 20 values): ";
    for(int i=0;i<min(n,20);i++) cout<<arr[i]<<" ";

    int *b=new int[n],*ins=new int[n],*sh=new int[n];
    for(int i=0;i<n;i++) b[i]=ins[i]=sh[i]=arr[i];

    long long c,s;
    clock_t st,en;
    double t;

    st=clock(); bubbleSort(b,n,c,s); en=clock();
    t=double(en-st)/CLOCKS_PER_SEC;
    cout<<"\n\nBubble Sort -> Time: "<<t<<"s, Comparisons: "<<c<<", Swaps: "<<s;

    st=clock(); insertionSort(ins,n,c,s); en=clock();
    t=double(en-st)/CLOCKS_PER_SEC;
    cout<<"\nInsertion Sort -> Time: "<<t<<"s, Comparisons: "<<c<<", Swaps: "<<s;

    st=clock(); shellSort(sh,n,c,s); en=clock();
    t=double(en-st)/CLOCKS_PER_SEC;
    cout<<"\nShell Sort -> Time: "<<t<<"s, Comparisons: "<<c<<", Swaps: "<<s;

    cout<<"\n\nSorted sample (first 20 values): ";
    for(int i=0;i<min(n,20);i++) cout<<sh[i]<<" ";

    delete[] arr; delete[] b; delete[] ins; delete[] sh;
    return 0;
}
