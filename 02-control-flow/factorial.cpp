#include<iostream>
using namespace std;
int main(){
int i,n,factorial=1;
cout<<"enter a number"<<endl;
cin>>n;
for(i=1;i<=n;i++){
    factorial*=i;
}
cout<<"the factorial of "<< n <<" is "<< factorial <<endl;
return 0;
}