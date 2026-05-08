#include<iostream>
using namespace std;
int main(){
    int marks[3][7];
    for(int i=0;i<3;i++){
        cout<<"Enter roll number of student:";
        cin>>marks[i][0];
        cout<<"now enter marks of all six(maths,physics,electrical,cpp,ed,humanities) subjects for this roll number."<<endl;
        for(int j=1;j<7;j++){
            cout<<"Enter marks of "<<j<<" subject for this roll number:";
            cin>>marks[i][j];
        }
    }
    int a;
    cout<<"Enter the roll number whose marks you want to know:"<<endl;
    cin>>a;
    int f=0;
    for(int i=0;i<3;i++){
        if(marks[i][0]==a){
            cout<<"marks of all six(maths,physics,electrical,cpp,ed,humanities) subjects for this roll number are:"<<endl;
            for(int j=1;j<7;j++){
                cout<<marks[i][j]<<endl;
            }
            f=1;
        }
    }
    if(f!=1){
        cout<<"The roll number you are trying to find does not exist.";
    }    
    return 0;
}