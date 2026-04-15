#include <iostream>
using namespace std;

int reversenumber(int n){ // we have initilized the functio
    int x = 0;
    while (n != 0){
        x = x * 10 + ( n % 10 ); // this i sithe formulla for reversing digits 
        n = n / 10;
    }
    return x ;
}

int main(){
    int n;
    cin>>n;
    cout<<"Reversed Number: " << reversenumber(n) <<endl;
    return 0;

}