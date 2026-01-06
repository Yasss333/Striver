#include <iostream>
using namespace std;



int main() {
    for (int i = 1; i <= 5; i++) {

        // spaces
        for (int j = 0; j < 5 - i; j++) {
            cout << " ";
        }

        // stars
        for (int j = 0; j < 2 * i - 1; j++) {
            cout << "*";
        }

        // optional trailing spaces (not required)
        // for (int j = 0; j < 5 - i; j++) {
        //     cout << " ";
        // }

        cout << endl;
    }


    for (int i = 0; i <= 5; i++) {

        // spaces
        for (int j = 0; j < i; j++) {
            cout << " ";
        }

        // stars
        for (int j = 0; j <5 - 2 * i ; j++) {
            cout << "*";
        }

        // optional trailing spaces (not required)
        // for (int j = 0; j < 5 - i; j++) {
        //     cout << " ";
        // }

        cout << endl;
    }

}
