#include <iostream>
using namespace std;

int main(){
  int n,reversed =0 ,remainder;
cout<<"enter a integer:";
cin>>n;
 while (n !=0){
    remainder =n %10;
    reversed = reversed +remainder;
    n/=10;
 }
 cout<< reversed;

 return 0;










}







