#include<iostream>
using namespace std;
class BankAccount {
private: 
  int balance ;
public:
void setinitialbalance (int b){
   if (b>=0){
    balance =b;
   }else{
   balance =0;
   }
 }  
void deposit (int amount ){
   if (amount >0){
   balance = balance +amount;
   }else{
    cout<<"invalid amount ";
   }
 }
 int getbalance (){
  return balance ;
 }
};
int main (){
BankAccount acc;
 acc.setinitialbalance (200000);
 acc.deposit(500);
 cout <<"balance"<<acc.getbalance() <<endl;

 return 0;
 }
 


 
 