#include <iostream>
using namespace std ; 

bool isPrime(int n) {

    if (n <= 1) {
        return false ; 
    }
    bool isitPrime = true ;  
    for (int i = 2 ; i * i <= n ; i++){
        if (n % i == 0){
            isitPrime = false ;
        }
    }
    return isitPrime ; 

}

int main() {
    cout << "Enter a number :" ;
    int num ; 
    cin >> num ;
    

    if (isPrime(num)){
        cout << num << " is a prime number." << endl ;
    } else {
        cout << num << " is not a prime number." << endl ;
    }
    return 0 ;
}