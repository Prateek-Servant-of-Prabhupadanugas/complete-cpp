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
void printAllPrimes(int n) {
    for (int i = 2 ; i <= n ; i++) {
        if (isPrime(i)){
            cout << i << " " ; 
        }
    }
}

int main() {
    cout << "Enter a number :" ; 
    int num ;
    cin >> num ; 

    cout << "All primes till " << num << " are : " ;
    printAllPrimes(num) ; 
    return 0 ;
}
