#include<iostream>
using namespace std ;

int main (){
    int n ;
    cout<<"Enter Number"<<endl;
    cin>>n;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout<<" * ";
        };
        
        cout<<endl;        
    }
    
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; i+j<n-1; j++)
        {
            cout<<" * ";
        };

        cout<<endl;        
    }
    
}