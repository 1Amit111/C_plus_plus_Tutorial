#include <iostream>
using namespace std;
int main(){
int marks;
cout<<"enter the marks : ";
cin>>marks;
cout<<endl;
if (81<marks&&marks<100)
cout<<"very good";
if(61<marks&&marks<80)
cout<<"good";
if(42<marks&&marks<60)
cout<<"average";
if(marks<=40)
cout<<"fail";


return 0;}