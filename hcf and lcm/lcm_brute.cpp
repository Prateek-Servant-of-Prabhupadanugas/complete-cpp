#include <iostream>
using namespace std ; 

int max (int a , int b ){
    if (a > b) {
        return a ; 
    } 
    return b; 
}

int lcm (int a , int b) {
    int mylcm = max(a, b) ; 
    for (int i = max(a,b) ; i <= a*b ; i++){
        if (i % a == 0 && i % b == 0 ){
            mylcm = i ;
            break ; 
        }
    }
    return mylcm; 
}

int main(){
    cout << "Enter two numbers :" ;
    int a,b ;
    cin >> a >> b ;

    int lcm_result = lcm( a , b) ;
    cout << "LCM of " << a << " and " << b << " is " << lcm_result << endl ; 

    return 0 ;
}