#include <iostream>
int x= 50;
int main(){
   int x=90;
   std::cout<<"local x:"<<x<<std::endl;
    std::cout<<"global x:"<<::x<<std::endl;
   return 0;
}
