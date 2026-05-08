#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter length of your array:";
    cin>>a;
    int arr[a],arr2[a];
    for(int i=0;i<a;i++){
        cout<<"Enter the element you want to enter:"<<endl;
        cin>>arr[i];
    }
    cout<<"your entered elements are:"<<endl;
    for(int i=0;i<a;i++){
        cout<<arr[i]<<endl;
    }
    for(int i=0;i<a;i++){
        arr2[i]=arr[a-i-1];
    }
    cout<<"reversed array is:"<<endl;
    for(int i=0;i<a;i++){
        cout<<arr2[i]<<endl;
    }
    return 0;
}