#include<iostream>
using namespace std;
int main(){
    int y;
    cout<<"enter a year"<<endl;
    cin>>y;
    if(y%4==0||y%400==0){
        cout<<y<<" is a leap year";
    }
    else{
        cout<<y<<" is not a leap year";
    }
    return 0;
}