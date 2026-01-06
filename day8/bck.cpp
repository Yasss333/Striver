// #include "common.h" ;

#include <iostream>
#include <cmath>
using namespace std;




//--------->>>>>>>>this is Tail recursion<<<<<<<--------/////




// void numberprint(int n,int count)
// {
//     if (count == n )
//     {
//         return;
//     }
    
//     numberprint(n,count+1);
//     cout << count << endl;
// }

//--------->>>>>>>>this is Tail recursion<<<<<<<--------/////



// void numberprint(int n,int count)
// {
    //     if (count == n )
    //     {
//         return;
//     }
//     cout << count << endl;
    
//     numberprint(n,count+1);
// }




//--------->>>>>>>>this recursion withou the extra i thing <<<<<<<--------/////

void rec(int n)
{
    if (n==0 )
    {
        return;
    }
    
    n--;
    rec(n);
    cout << n << endl;
}

int main()
{
    
    int n;
    cout << "ENter what numbe ryou want to pritn in ascending" << endl;
    cin >> n;
    int count = 0;

    // rec(n,count);
    rec(n);
    cout << "done" << endl;
}    


