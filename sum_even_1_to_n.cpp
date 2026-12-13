// Calculate the sum of all even numbers from 1 up to n (using a while loop).
#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number : ";
    cin >> n;
    int sum = 0;
    int i = 1;
    while(i <= n) {
        if(i % 2 == 0) {
            sum = sum + i;
        }
        
        i++;
    }
    cout << sum << endl;
    return 0;
}