#include<iostream>
using namespace std;
class Rectangle {
private: 
  int length ;
  int breadth;
public:
void setValue (int l, int b){
   length=l;
   breadth=b;
 }  

 int getarea (){
  return length * breadth;
 }
};
int main (){
 Rectangle r1;
 r1.setValue (20,30);
 cout <<"Area "<< r1.getarea() <<endl;

 return 0;
 }
 


 
 