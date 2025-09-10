#include<iostream>
using namespace std;

int main(){

    int a;
    cout<<"program to caclulate your grade "<<endl<<"ENTER OBTAINED MARKS: "<<endl;
 /*  program that takes a student’s marks (0-100) and prints the grade based on the following rules:
 
90-100: A
80-89: B
70-79: C
60-69: D
Below 60: Fail */
cin>>a;
cout<<"grade is"<<endl;
    if(a<60){cout<<"FAIL"<<endl;}
    else if(a>=60&&a<=69){cout<<"D"<<endl;}
    else if(a>=70&&a<=79){cout<<"c"<<endl;}
    else if(a>=80&&a<=89){cout<<"b"<<endl;}
    else if(a>=90&&a<=100){cout<<"a"<<endl;}
    


  












}