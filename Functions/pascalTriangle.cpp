#include <iostream>
using namespace std;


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


int nCr(int n , int r) {
    if (r>n){
        return 0 ; 
    }
    if (r == 0 || r == n) {
        return 1 ;
    }
    return factorialN(n) / (factorialN(r) * factorialN(n-r)) ;

}

void printPascalTriangle(int n) {
    for (int i = 1 ; i<=n ; i++) {
        // Spaces 
        for (int j = n-i ; j >= 0 ; j--) {
            cout << " " ; 
        }
        // nCr values printing 
        for (int r = 0 ; r < i ; r++) {
            cout << nCr(i-1 , r) << " " ;
        }
        cout << endl ; // New line after each row
    }
}

int main() {
    cout << "Enter the number of times for Pascal's Triangle : "; 
    int n ; 
    cin >> n ; 

    cout << "Pascal's Triangle for " << n << " rows is : " << endl ;
    printPascalTriangle(n) ;
    return 0 ; 
}