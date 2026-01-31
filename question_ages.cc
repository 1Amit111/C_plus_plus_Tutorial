#include<iostream>
using namespace std;
int main(){
int ram, shyam, ajay;
cout<<"enter the age of ram : ";
cin>>ram;
cout<<endl;
cout<<"enter the age of shyam : ";
cin>>shyam;
cout<<endl;
cout<<"enter the age of ajay : ";
cin>>ajay;
cout<<endl;
if(ram>shyam){
    if(ram>ajay)
    cout<<"ajay is the youngest";
    else
    cout<<"ram is the youngest";
}
else{
    if(shyam>ajay)
    cout<<"ajay is the youngest";
    else
    cout<<"shyam is the youngest";
}

return 0;}