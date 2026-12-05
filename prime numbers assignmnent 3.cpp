#include <iostream>
using namespace std;

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;

    bool isPrime = true;

    // Numbers 1 and below are not prime
    if (num <= 1) {  
      isPrime = false;
    } else { 
        // Check for factors from 2 up to the square root of num
        for (int i = 2; i * i <= num; i++)  {
             if (num % i == 0) 
                isPrime = false;
                break; // if factor is found, no need to keep checking
        }
          }

    if (isPrime) {
        cout << num << " is a prime number." << endl;
    } else {
        cout << num << " is not a prime number." << endl;
    }

    return 0;
}
