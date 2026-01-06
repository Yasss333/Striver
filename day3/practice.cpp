#include <iostream>
using namespace std;

int main()
{
    int n;
    cout << "Enter Number" << endl;
    cin >> n;

    // for(int i=0;i<=n;i++){
    //     // int start=1;
    //     for (int j = 0; i >= j ; j++)
    //     {
    //         cout<<" "<<alphabets[j];
    //     }
    //     cout<<endl;
    // }
    // char alphabets[5] = {'A', 'B', 'C', 'D', 'E'};
    // //  char start=alphabets[1];
    // for (int i = 0; i <= n; i++)
    // {
    //     // char  start[1];
    //     for (int j = 0; i >= j; j++)
    //     {
    //         cout <<' ' << alphabets[j];
    //     }
    //     cout << endl;
    // }

    for(int i=1;i<n;i++){
        // int start=1;
        for (int j =1 ; j <= i ; j++)
        {
            cout<<j;
        }
        for (int j =1 ; j <= 2*(n-1); j++)
        {
            cout<<" ";
        }
        for (int j =i;j>=1; j--)
        {
            cout<<j;
        }
        cout<<endl;
    }
}