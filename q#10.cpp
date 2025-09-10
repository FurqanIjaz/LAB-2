#include<iostream>
using namespace std;

int main()
{
 
/*Q10: Number Classification 
Description:
Write a program to classify a number as:
 
"Positive Even"
"Positive Odd"
"Negative Even"
"Negative Odd"
"Zero"
 
Input Format:
 
A single integer
 
Output Format:
 
Classification string*/
int a;
cout<<"ENTER NUMBER"<<endl; cin>>a;
if(a>0)
{
if(a%2==0){cout<<"POSITIVE EVEN"<<endl;}else{cout<<"positive odd"<<endl;}
}
else if(a<0)
{
if(a%2==0){cout<<"NEgATIVe EVEN"<<endl;}else{cout<<"NEGATIVE odd"<<endl;}
}
else{cout<<a<<" is zero"<<endl;}





}