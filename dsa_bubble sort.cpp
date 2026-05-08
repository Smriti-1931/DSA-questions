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
    for(int i=0;i<a-1;i++){
        for(int j=0;j<a-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
    cout<<"sorted elements are:"<<endl;
    for(int i=0;i<a;i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}