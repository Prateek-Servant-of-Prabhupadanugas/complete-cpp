#include <iostream>
using namespace std;


int hcf_eff( int a , int b) {

    while (a != 0) {
        int temp = a ; 
        a = b % a ; 
        b = temp ;
    }
    return b ; 
}

int lcm_eff(int a , int b ) {
    return (a * b) / hcf_eff(a, b) ; 
}

int main() {
    cout << "Enter two numbers for LCM :" ;
    int x , y ; 
    cin >> x >> y ; 

    int lcm_result = lcm_eff(x , y) ;
    cout << "LCM of " << x << " and " << y << " is " << lcm_result << endl ;
    return 0 ;
}
