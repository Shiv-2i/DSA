#include <iostream>
#include <cmath>
using namespace std;

int countOfDigit(int n){
    int count = 0;
    while ( n != 0){
        count++;
        n = n / 10;
    }
    return count;
}

int sumOfPower(int n , int count){
    int sum = 0;
    while ( n != 0){
        int digit = n % 10;
        sum += pow(digit, count);
        n = n / 10;

    }
    return sum;
}

int main(){
    int n;
    cin>>n;
    int count = countOfDigit(n);
    int sum = sumOfPower(n , count);

    if (sum == n){
        cout << n << " is an Armstrong Number!" << endl;
    }
    else{
        cout << n << " is NOT an Armstrong Number!" << endl;
    }
    return 0;
}