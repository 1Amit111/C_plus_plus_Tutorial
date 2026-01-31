#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter the number ";
cin>>n  ;
cout<<endl;
cout<<"you entered the numebr is : ";
cout<< n <<endl;
if (n<0){cout<<"the number is neagtive \n";
 n = -n;
}
cout<<"the number entered is : ";
cout<<n;
cout<<endl;
if (n%5==0||n%3==0)
cout<<"the number is divisible by 5 or 3 ";
else
cout<<"the number is not divisible by 5 or 3 ";

return 0;}
  