#include <iostream>
using namespace std;

int main() {
    for (int i = 0; i <= 5; i++) {

       for (int j = 0; j <= i; j++)
       {
        cout<<" * ";
       }

    //    for (int k = 4; k > i-1; k--)
    //    {
    //     /* code */
    //     cout<<" * ";
    //    }
       
       

        cout << endl;
    }
    for (int i = 0; i <= 5; i++) {

    //    for (int j = 0; j <= i; j++)
    //    {
    //     cout<<" * ";
    //    }

       for (int k = 4; k > i-1; k--)
       {
        /* code */
        cout<<" * ";
       }
       
       

        cout << endl;
    }
}
