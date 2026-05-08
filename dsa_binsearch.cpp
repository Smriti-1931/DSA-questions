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
        for(int j=0;j<a-1-i;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
        
    }
    int x;
    cout<<"enter the element you want to search:";
    cin>>x;
    int mid=arr[a/2];
    int found=0;
    if(a<=mid){
        for(int i=0;i<=a/2;i++){
            if(arr[i]==x){
                cout<<"element is found at index "<<i<<endl;
                found=1;
                break;
            }
        }
    }
    else{
        for(int i=(a/2)+1;i<a;i++){
            if(arr[i]==x){
                cout<<"element is found at index "<<i<<endl;
                found=1;
                break;
            }
        }
    }
    if(found!=1){
        cout<<"Element that you are trying to find does not exist. "<<endl;
    }
    return 0;
}