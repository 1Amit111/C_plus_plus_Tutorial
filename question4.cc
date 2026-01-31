#include<iostream>
using namespace std;
int main(){
int x,y;
cout<<"enter the x coordinate";
cin>>x;
cout<<endl;
cout<<"enter the y coordinate";
cin>>y;
cout<<endl;
if(x==0&&y==0){
cout<<"x and y lies on the origin";
}
if(x>0&&y==0){
cout<<"coordiante lies on positive x-axis";}
if(x==0&&y>0){
cout<<"coordiante lies on positive y-axis";}
if(x<0&&y==0){
cout<<"coordiante lies on negative x-axis";}
if(x==0&&y<0){
cout<<"coordiante lies on negative y-axis";}
if(x>0&&y>0){
cout<<"coordiante lies in first quadrant";}
if(x<0&&y>0){
cout<<"coordiante lies in 2nd quadarant";}
if(x<0&&y<0){
cout<<"coordiante lies in 3rd quadarant";}
if(x>0&&y<0){
cout<<"coordiante lies in 4th quadarant";}
return 0;}