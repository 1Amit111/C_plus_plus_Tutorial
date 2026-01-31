
#include <iostream>
using namespace std;
int main(){
int n;
cout<<"enter the number\n";
cin>>n;
if(n<0){
    cout<<"the number is a negative integer\n";
 n=-n;
}
cout <<"the value of n is : ";
cout<<n<<endl;

if (n%5==0 &&n%3==0 )
cout<<"the number is divisible by both 5 and 3";

else cout<<"not divisible by both the number";


return 0;}