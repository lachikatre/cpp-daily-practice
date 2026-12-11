#include<iostream>
using namespace std;
int sumN(int n){
if ( n==1){
return 1;
}
return n + sumN(n-1);
}
int main (){
int n=5;
cout <<"the sum of n "<< sumN(n) << endl;
 return 0;
 }
 


 
 