#include<iostream>
using namespace std;
class Book{
private:
     int pages[3];
     
public:
      void setpages (int P0, int P1,int P2){
      pages[0] = P0;
      pages[1] =P1;
      pages[2] =P2;
      }
      void showpages (){
      for ( int i = 0; i < 3; i++){
            cout << "Chapter " << i + 1 << " pages: " << pages[i] << endl;
        }
    }
    
       };
       
 int main (){
 Book b[2];
 b[0].setpages( 10,20,30);
 b[0].showpages();
 b[1].setpages( 10,20,30);
 b[1].showpages();
 }
 