#include <iostream>
using namespace std ; 

int hcf( int a , int b) {
    int myhcf = 1 ; 
    for (int i=1 ; i<=a && i<=b ; i++){
        if (a % i == 0 && b % i == 0) {
            myhcf = i ; 
        }
    }
    return myhcf ;
}

int main(){
    cout << "Enter two numbers :" ;
    int a,b ;
    cin >> a >> b ;

    int hcf_result = hcf( a , b) ;
    cout << "HCF of " << a << " and " << b << " is " << hcf_result << endl ; 

    return 0 ;
}