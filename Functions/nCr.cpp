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

/*
nCr = n! / (r! * (n-r)!)
nCr = factorialN(n) / (factorialN(r) * factorialN(n - r)) 
*/

/*
row -> n , column ->r 
1 = 0C0
1 1 = 1C0 1C1
1 2 1 = 2C0 2C1 2C2
1 3 3 1 = 3C0 3C1 3C2 3C3
1 4 6 4 1 = 4C0 4C1 4C2 4C3 4C4
1 5 10 10 5 1 = 5C0 5C1 5C2 5C3 5C4 5C5

*/

int nCr(int n , int r) {
    if (r>n){
        return 0 ; 
    }
    if (r == 0 || r == n) {
        return 1 ;
    }
    return factorialN(n) / (factorialN(r) * factorialN(n-r)) ;

}

int main() {
    int n, r ; 
    cout << "Enter n and r : " ; 
    cin >> n >> r ; 
    int result = nCr(n,r) ;
    cout << "nCr of " << n << " and " << r << " is " << result << endl ; 
}