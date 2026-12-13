// Problem: Print all even numbers between 1 and 100 (using a while loop).
#include <iostream>
using namespace std;

int main() {
    int count = 0;
    int i = 1;
    while(i <= 100) {
        if(i % 2 == 0) {
            cout << "Even Number = " << i << " ";
            count ++;
        }
        cout << endl;
        i++;
    }
    cout << "Total Even Number = " << count << endl;

    return 0;
}