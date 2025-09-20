# include <iostream>
using namespace std ; 

int dbl(int n) {
    return n * 2 ; 
}

int main() {
    cout << "Enter a number: " ;
    int num ;
    cin >> num ;

    int result = dbl(num) ; 
    cout << result << endl ;
    return 0 ; 
}