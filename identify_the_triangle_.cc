#include<iostream>
using namespace std;
int main()
{
    int a;
    cout<<"enter first side : ";
    cin>>a;
    cout<<endl;

    int b;
    cout<<"enter second side : ";
    cin>>b;
    cout<<endl;
       
    
    int c;
    cout<<"enter third side : ";
    cin>>c;
    cout<<endl;

    if(a+b>c &&b+c>a&&c+a>b)
    cout<<"It is a triangle";
    else
    cout<<"it is not a triangle";
return 0;
} 