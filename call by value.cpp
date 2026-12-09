#include <iostream>
using namespace std;
void makedouble(int &n) ;
int main (){
int num=5;
cout<<"before"<<num <<endl;
makedouble(num);
cout<<"after"<<num<<endl;
return 0;
}
 void makedouble(int &n) {
    n = n * 2;
}
