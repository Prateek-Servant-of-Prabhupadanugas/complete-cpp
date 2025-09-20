# include <iostream>
using namespace std ; 

int hcf( int a , int b) {

    while (a != 0) {
        int temp = a ; 
        a = b % a ; 
        b = temp ;
    }
    return b ; 
}


int main(){
    cout << "Enter two numbers for HCF :" ;
    int x , y ; 
    cin >> x >> y ; 

    int hcf_result = hcf( x , y) ;
    cout << "HCF of " << x << " and " << y << " is " << hcf_result << endl ;

    return 0 ; 
}