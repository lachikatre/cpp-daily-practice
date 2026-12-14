#include<iostream>
using namespace std;
class fan{
private:
     int speed;
     bool isRunning(){
     return speed>0;
     }
public:
     void setspeed(int s){
     speed=s;
     }
     void showstatus(){
     
     if(isRunning ()){
       cout<<"fan is on"<<endl;
     }
     else{
      cout<<"fan is off"<<endl;
     }
    }
     int getspeed(){
     return speed;
     }
     
};
 int main (){
 fan f1;
 f1.setspeed(5);
 f1.showstatus();
 cout<<"speed of fan is " << f1.getspeed() << endl;
}


 
 