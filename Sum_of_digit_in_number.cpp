#include <iostream>
using namespace std;

int sum(int n){ // declaring of sum function
    int sum = 0; // initilazing sum  = 0
    while (n != 0){
        sum += n % 10;// here we will get our last digit
        n = n / 10; // here we will get the remaning one 
    }
    return sum; // we returns the sum value
}

int main(){ // we call our main function
    int n; // wr declare what n is 
    cin >> n; // we take an input
    cout << "Sum of digits: " << sum(n) << endl;
    return 0;
}