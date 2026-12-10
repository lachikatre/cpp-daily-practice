#include<iostream>
using namespace std;
void swapnumber(int &a,int &b);
int main()
{ 
int a=10;
int b=20;
cout <<"before swap a is "<<a<<endl;
cout <<"before swap b is "<<b<<endl;
swapnumber(a,b);
int temp;
cout <<"after swap a is "<<a<<endl;
cout <<"after swap b is "<<b<<endl;
return 0;
}
void swapnumber (int &a, int &b){
int temp;
temp=a;
a=b;
b=temp;

}
