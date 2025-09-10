#include<iostream>
using namespace std;

int main()
{
 /*Q11: Discount Calculator 
Description:
A store offers discounts based on purchase amount:
 
More than 5000 → 20% discount
2000 - 5000 → 10% discount
Below 2000 → No discount
 
Write a program to calculate the final bill after applying discount.
 
Input Format:
 
An integer (purchase amount)
 
Output Format:
 
Final amount after discount
 
*/
float a;;
cout<<"enter purchase amount"<<endl;
cin>>a;

if(a>=5000){cout<<"Price after discount : "<<a-(a*0.2);}

else if(a>=2000&&a<5000){cout<< "price after dicount : "<<a-(a*0.1);}

else if(a<2000){cout<<"NO DISCOUNT!! TOTAL PRICE"<<a;}





}