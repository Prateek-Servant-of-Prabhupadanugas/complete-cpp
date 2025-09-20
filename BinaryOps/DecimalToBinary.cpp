# include <iostream>
# include <cmath> 
using namespace std ; 

int decimalToBinary(int decimal){
    int rem ; 
    int base = 0 ;
    int binary = 0 ; 

    while (decimal > 0 ){
        rem = decimal % 2 ; 
        binary = binary + rem * pow(10,base) ; 
        decimal = decimal / 2 ; 
        base++ ; 
    }
    return binary ; 
}

int main() {
    cout << "Enter a Decimal Number : " ;
    int decimal_number ;
    cin >> decimal_number ; 

    int binary_number = decimalToBinary(decimal_number) ; 
    cout << "Binary form of " << decimal_number << " is " << binary_number << endl ;
    return 0 ;
}