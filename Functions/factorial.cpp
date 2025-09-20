#include <iostream>
using namespace std ;

int factorialN(int n) {
    if (n <2) {
        return 1 ; 
    } 
    int fact = 1 ; 
    for (int i = 1 ; i <=n ; i++){
        fact *= i ; // fact = fact * i
    }
    return fact ; 
}

int main() {
    cout << "Enter a number :" ;
    int num ; 
    cin >> num ;

    int result = factorialN(num) ; 
    cout << "Factorial of " << num << " is " << result << endl ; 
}
