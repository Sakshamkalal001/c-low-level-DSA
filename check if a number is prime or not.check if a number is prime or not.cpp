// check if a number is prime or not.
#include<iostream>
using namespace std;

int main(){
    int i,n;
    bool isprime = true;
    cout <<"Enter the value of n: ";
    cin >>n;
    for(i = 2;i <= n - 1;i++){
        if(n % i == 0){
            isprime = false;
            break;
        }
    }

    if(isprime == true){
        cout << "prime no\n";
    }
    else{
        cout <<"non prime no\n";
    }
    return 0;
}