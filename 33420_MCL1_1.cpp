#include <iostream>
using namespace std;
int main() {
   int n;
   cout<<"Enter the number";
   cin>>n;
   while (n > 10 || n< -10){int last = n%10;
   n = (n/10)-(2*last);
   }
   if(n==0 || n==7|| n==-7){
       cout<<"Divisible by 7";
   }else{
       cout<<"Not Divisible by 7";
   }
}