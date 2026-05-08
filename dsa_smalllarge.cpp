#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter length of your array:";
    cin>>a;
    int arr[a];
    for(int i=0;i<a;i++){
        cout<<"Enter the element you want to enter:"<<endl;
        cin>>arr[i];
    }
    int smallest=arr[0];
    int largest=arr[0];
    for(int i=0;i<a;i++){
        if(smallest>arr[i]){
            smallest=arr[i];
        }
        if(largest<arr[i]){
            largest=arr[i];
        }
    }
    cout<<"The largest element of this array is: "<<largest<<endl;
    cout<<"The smallest element of this array is: "<<smallest<<endl;
    return 0;
}