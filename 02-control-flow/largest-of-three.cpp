#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter three numbers:"<<endl;
    cin>>a>>b>>c;
    if(a>b&&a>c){
        cout<<a<<" is greatest"<<endl;
    }
    else if(b>a&&b>c){
        cout<<b<<" is greatest"<<endl;
    }
    else if(c>a&&c>b){
        cout<<c<<" is greatest"<<endl;
    }
    else if(a==b&&b==c&&a==c) {
        cout<<"all numbers are equal";
    }
    return 0;
}