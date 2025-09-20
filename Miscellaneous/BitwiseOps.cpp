#include <iostream>
using namespace std ; 

int main(){
    int a = 53; 
    int b = 41 ; 
    int c = a & b ; 
    cout << "Bitwise AND of " << a << " and " << b << " is: " << c << endl;

    // true && true => true 
    // true && false => false 
    // false && true => false
    // false && false => false

    // In case of bitwise And
    // 1 & 1 => 1
    // 1 & 0 => 0   
    // 0 & 1 => 0
    // 0 & 0 => 0


    // Bitwise Or 
    // 1 | 1 => 1 
    // 1 | 0 => 1
    // 0 | 1 => 1
    // 0 | 0 => 0

    int d = a | b ; 
    cout << "Bitwise OR of " << a << " and " << b << " is: " << d << endl;
    // a = 53 = 110101 in binary
    // b = 41 = 101001 in binary
    // a | b =  111101 in binary = 61 in decimal 

    // Observation on Bitwise Or and Bitwise And 
    // 1. Bitwise Or is always greater than or Equal to Maximum Value among a and b . 
    // 2. Bitwise And is always less than or Equal to Minimum Value among a and b . 
    // => a | b >= max(a, b)
    // => a & b <= min(a, b)

    // Bitwise XOR 
    // ^ 
    // In Case of Logical XOR 
    // true ^ true => false
    // true ^ false => true
    // false ^ true => true
    // false ^ false => false
    // => Same -> False , different -> True 

    // Bitwise XOR
    // 1 ^ 1 => 0
    // 1 ^ 0 => 1
    // 0 ^ 1 => 1
    // 0 ^ 0 => 0

    int e = a ^ b ; 
    cout << "Bitwise XOR of " << a << " and " << b << " is: " << e << endl;
    // a = 53 = 110101 in binary
    // b = 41 = 101001 in binary
    // a ^ b =  011100 in binary = 28 in decimal format 

    a = 53 ; 
    int nota = ~a ; 
    cout << "Bitwise NOT of " << a << " is: " << nota << endl;
    // Bitwise NOT
    // ~a = -a - 1  
    // ~53 = -53 - 1 = -54


    // Bitwise Left Shift 
    int x = 166 ; 
    int leftShiftX = x << 1 ; 
    cout << "Left Shift of " << x << " by 1 is: " << leftShiftX << endl;
    // Left Shift by 1 is equivalent to multiplying by 2
    // 166 = 10100110 in binary
    // 166 << 1 = 11001000 in binary = 332 in decimal format



    // Bitwise Right Shift
    int y = 154 ; 
    int RightShiftY = y >> 2 ;
    cout << "Right Shift of " << y << " by 2 is: " << RightShiftY << endl;
    return 0 ; 
}
