#include <iostream>
using namespace std ; 

int main() {
    // Type Casting 
    int myInt = 10 ; 
    float myFloat = myInt ; // Implicit Type Casting (int to float) 
    cout << "Implicit Type Casting (int to float): " << myFloat << endl ;

    float myFloat2 = 12.4 ; 
    int myInt2 = myFloat2 ;
    
    cout << myInt2 << endl ; 

    char mychar = '?';
    int ChartoInt = mychar ;
    cout << "Character to Integer: " << ChartoInt << endl ;

    float myf = 12.8 ; 
    int myi = (int)myf ;

    // Division in type Casting 
    int a = 5 , b = 2 ; 
    float result = (float)a/b ; 
    cout << "Result of 5/2 in float: " << result << endl ;

    int x = 3 ; 
    bool isTrue = true ;
    cout << "Boolean value of 0: " << isTrue << endl ; 

    // Overflow example - in type casting 
    int m = 300 ; 
    // 300 - 256 = 44
    char c = m ; 
    cout << (int)c << endl ;

    return 0 ; 
}