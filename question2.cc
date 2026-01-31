#include <iostream>
using namespace std;
int main(){
int a,b,c;
cout<<"enter the number for a : ";
cin>>a;
cout<<endl;
cout<<"enter the number for b : ";
cin>>b;
cout<<endl;
cout<<"enter the number for c : ";
cin>>c;
cout<<endl;
if(a>b&a>c)
cout<<"a is the greatest";
if(b>c&&b>a)
cout<<"b is the greatest";
if(c>a&&c>b)
cout<<"c is the greatest";
return 0; }