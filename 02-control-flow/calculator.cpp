#include<iostream>
using namespace std;
int main(){
    char ch;
    float n1,n2;
    cout<<"Enter an operator(+,-,*,/):"<<endl;
    cin>>ch;
    cout<<"Enter two numbers:";
    cin>>n1>>n2;
    switch(ch){
        case'+':
        cout<<n1<<" + "<<n2<<" = "<< n1+n2 << endl;
        break;
        case'-':
        cout<<n1<<" - "<<n2<<" = "<< n1-n2 << endl;
        break;
        case'*':
        cout<<n1<<" * "<<n2<<" = "<< n1*n2 << endl;
        break;
        case'/':
        if(n2!=0){
        cout<<n1<<" / "<<n2<<" = "<< n1/n2 << endl;}
        else{
        cout<< "Division by 0 is not possible"<<endl;}
        break;
        default:
        cout<< "Error: Invalid operator!" << endl;
        break;
    }
        return 0;
}