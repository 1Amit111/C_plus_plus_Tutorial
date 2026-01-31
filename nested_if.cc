#include <iostream>
using namespace std;
int main()
{
  int a,b ,c;
  cout<<"enter the value for a : " ;
cin>>a;
cout<<endl;
cout<<"enter the value for b : ";
cin>>b;
cout<<endl;
cout<<"enter the value for c : ";
cin>>c;
cout<<endl;



if(a>b)//if a greater than b then chech for c
{
    if(a>c)
    cout<<"a is the greatest";
    else
    cout<<"c is the greatest";
}
else{
    if(b>c)
    cout<<" b is the greatest ";
    else
    cout<<" c is the greatest";
}

return 0;}