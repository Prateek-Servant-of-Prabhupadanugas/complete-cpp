#include <iostream>
using namespace std;

int sumOfN(int n) {
    if (n < 1) {
        return 0 ;
    }
    int sum = 0 ; 
    for (int i = 1 ; i <= n ; i++){
        sum += i ; // sum = sum + i
    }
    return sum ; 
}

int main() {
    cout << "Enter a number : " ;
    int N ;
    cin >> N ; 

    int result = sumOfN(N) ; 
    cout << "Sum of first " << N << " Natural Numbers is " << result << endl ;
    return 0 ; 
}