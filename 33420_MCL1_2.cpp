#include <iostream>
using namespace std;
int main() {
   int a, b, c;
   cout<<"Enter the three sides";
   cin>>a>>b>>c;
   if(a==b && b==c && a==c){
       cout<<"Equillateral Triangle";
   }
   else if(a==b || b==c || a==c){
       cout<<"Isosceles Triangle";
   }
   else {
       cout<<"Scalene Triangle";
   }
   }