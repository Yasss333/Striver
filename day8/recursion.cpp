// #include "common.h" ;

#include <iostream>
#include <cmath>
using namespace std;

int count=0;
void recurivecall(int n){
      if(n<0){
            return ;
      }
      cout<<"Hey Yash"<<n<<endl;
      n--;
      recurivecall( n);
}

    int main()
{

      recurivecall(3);
      cout<<"done"<<endl;
}