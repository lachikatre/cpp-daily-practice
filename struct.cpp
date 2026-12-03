#include <iostream>
using namespace std;
struct employee 
{
//data
 int eId;
 char favChar;
 float salary;
 };
int main() {
    struct employee lachi;
    lachi.eId =1;
    lachi.favChar='a';
    lachi.salary=1200000.0;
    cout<<"the value is"<< lachi.eId<<endl;
    cout<<"the value is"<< lachi.favChar<<endl;
   cout<<"the value is"<< lachi.salary<<endl;
    return 0;
} 
    