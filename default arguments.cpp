#include<iostream>
using namespace std;
int totalbill (int price ,int delivery=40){
return price+delivery;
}
int main()
{
int price= 200;
    cout << "totalbill "<<totalbill(200)<< endl;
    cout<<"totalbill"<<totalbill(200,0)<<endl;
 return 0;
}

 
 