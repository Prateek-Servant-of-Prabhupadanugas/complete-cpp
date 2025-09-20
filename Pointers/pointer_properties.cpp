#include <iostream>
#include <string>
using namespace std ; 

int main(){
    int x = 4 ; 
    int* ptr = &x ; 
    

    // Address of a value -> & 
    // Value at an address -> * 
    // &(*ptr) => ptr
    // *(&x) => x 
    
    cout << &(*ptr) << endl ;
    cout << ptr  << endl  ; 

    cout << *(&x) << endl ; 
    cout << x  << endl ; 
    
    return 0 ; 
}