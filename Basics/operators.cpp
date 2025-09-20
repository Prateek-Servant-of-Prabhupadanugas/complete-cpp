#include <iostream> 
using namespace std ; 

int main(){
    int a = 10 ;
    int b = 20 ; 
    int sum = a+b ; 
    int difference = b-a ;
    int multiple = a*b ;
    float division = (float)a/b ;
    cout << "Sum :" << sum << endl ;
    cout << "Difference :" << difference << endl ;
    cout << "Multiple :" << multiple << endl ;  
    cout << "Division :" << division << endl ;

    // int/int = int 
    // 9/2 = int(4.5) = 4
    // 10/20 = (int)0.5 = 0

    // int/float = float 
    // float/int = float

    // float/double = double 
    // double/float = double 

    // Modulus operator 
    int mod = b % a ; // 10%20
    cout << "Modulus :" << mod << endl ;

    cout << 3%4 << endl ;
    
    // comparison operators 
    cout << "a==b :" << (a==b) << endl ;
    cout << "a!=b :" << (a!=b) << endl ;
    cout << "a>b :" << (a>b) << endl ;
    cout << "a<b :" << (a<b) << endl ;
    cout << "a>=b :" << (a>=b) << endl ;
    cout << "a<=b :" << (a<=b) << endl ;

    // Logical Operators 
    bool m = false ; 
    bool n = false ; 
    cout << "m && n :" << (m && n) << endl ;
    cout << "m || n :" << (m || n) << endl ;
    
     return 0 ;

}