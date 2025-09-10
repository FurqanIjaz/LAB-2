#include<iostream>
using namespace std;

int main()
{
/*Write a program to check if three sides of a triangle form a valid triangle.
Condition: sum of any two sides must be greater than the third side.
Input Format:
Three integers (sides)
Output Format:
"Valid Triangle" or "Invalid Triangle"*/ 
cout<<"PROGRAM TO CHECK VALIDITY OF TRIANGLe"<<endl;

float a,b,c;
cout<<"enter FIRST side lenght"<<endl; cin>>a;
cout<<"enter second side lenght"<<endl; cin>>b;
cout<<"enter Third side lenght"<<endl; cin>>c;

if(a+b>c&&b+c>a&&a+c>b){cout<<"VALID TRIANLGES"<<endl;}
else{cout<<"invalid TREIANHLE"<<endl;}





}