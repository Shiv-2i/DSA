#include <iostream>
using namespace std;

int palindrome(int n){
    int orignal = n;
    int  reversed = 0;
    while( n != 0){
        reversed = reversed * 10 + (n % 10);
        n = n/ 10;
    }
    return orignal == reversed;
}

 int main(){
    int n;
    cin  >> n;
    cout<< palindrome(n);
 }