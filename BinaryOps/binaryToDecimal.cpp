#include <iostream>
#include <cmath>
using namespace std ;

int binaryToDecimal(int binary){
    int decimalform = 0 ;
    int index = 0 ; 

    while (binary > 0) {
        int last_digit = binary % 10 ; 
        decimalform += last_digit * pow(2,index) ; 
        binary = binary / 10 ;
        index++ ; 
    }
    return decimalform ; 
}

int main() {
    cout << "Enter a Binary Number : " ; 
    int binary_number ; 
    cin >> binary_number ; 

    int decimal_number = binaryToDecimal(binary_number) ; 
    cout << "Decimal form of " << binary_number << " is " << decimal_number << endl ;
    return 0 ;
}