#include<iostream>
using namespace std;

int main(){

   int a;;

   cout<<" a program that reads an integer and determines if it is positive, negative, or zero."<<endl
   <<endl<<"Enter A single integer"<<endl;

   cin>>a;

   if(a>0){
    cout<<a<<"  is positive"<<endl;
   }
   else if(a==0)
   {
    cout<<a<<"  is ZERo";
   }else{cout<<a<<"  is NIGATIVE"<<endl; 
}

   


}