#include <iostream>
using namespace std;
union money
{
//data
 int rice;
 char favChar;
 float salary;
 };
int main() {
   union money m1 ;
   m1.rice= 34;
    cout<< m1.rice << endl;
    
    return 0;
} 
    