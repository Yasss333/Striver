// #include "common.h" ;

#include <iostream>
#include <cmath>
using namespace std;

int count = 0;
void parameririsecall(int n,int N)
{
    if (N==0)
    {
        return;
    }
    cout <<N<< "Hey Yash"<< endl;
    parameririsecall(n,N-1);
}

int main()
{

    int  n, N;
    cout<<"ENter what numbe ryou want to pritn"<<endl;
    cin>>n;
    cout<<"How many times";
    cin>>N;

    parameririsecall(n,N);
    cout << "done" << endl;
}