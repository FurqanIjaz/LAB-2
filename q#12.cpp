#include<iostream>
using namespace std;

int main()
{
 /*A student passes if marks ≥ 40. If marks < 40 but ≥ 35, then they are given 5 grace marks to pass. Otherwise, fail.
 
Input Format:
 
An integer (marks)
 
Output Format:
 
"Pass" or "Fail"
 */
cout<<"Enter marks  : "<<endl;
int a;
cin>>a;

if(a<40){if(a>=35){a=a+5;}
if(a<35){cout<<"fail"<<endl;}
    
    
}

if(a>=40){cout<<"PASS"<<endl;}






}