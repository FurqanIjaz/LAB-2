#include<iostream>
using namespace std;

int main()
{

int a;

cout<<" program that checks if a year is a leap year or not."<<endl;

/*
Q7: Leap Year Checker 
Description:
Write a program that checks if a year is a leap year or not.
Rules:
 
Year is divisible by 4 → Leap Year
Except if divisible by 100 (not a leap year)
Except if divisible by 400 (leap year again)
 
Input Format:
 
A year (integer)
 
Output Format:
 
"Leap Year" or "Not a Leap Year"
*/



cout<<"enter year"<<endl;
cin>>a;

if(a%100==0){
   if(a%400==0){cout<<"leap year"<<endl;}else{cout<<"not a leap year "<<endl;;}
}
else{
 if(a%4==0){cout<<"leap year"<<endl;}else{cout<<"not a leap year"<<endl;}

}














}