#include<iostream>
using namespace std;
int main(){

int  num, sum = 0, digits;

cout<<"enter a number";
cin>>num;
while(num != 0){
      digits = num % 10;

      sum  = sum + digits;
      num = num / 10;

      }

cout<<"sum of digits = "<<sum ;

return 0;












}
