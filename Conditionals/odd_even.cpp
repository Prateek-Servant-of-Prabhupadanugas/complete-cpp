#include <iostream>
using namespace std ;

int main(){
    int number ;
    cout << "Enter a number :" ;
    cin >> number ; 

    // Odd or Even 
    // number % 2 = 0 -> Even , else Odd
    if (number % 2 == 0){
        cout << "Even Number" << endl ;
    } else {
        cout << "Odd Number" << endl ;
    }
    return 0 ; 
}