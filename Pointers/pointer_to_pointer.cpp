#include <iostream>
using namespace std ; 

int main(){
    // Pointer - Stores address of a variable 
    int x = 13 ; 
    int* ptr_x = &x ;
    int** ptr = &ptr_x ; 
    
    cout << x << endl ;
    // ptr_x = address of x 
    // *(dereference) of ptr_x -> value at address of x => 13 
    cout << *ptr_x << endl ;

    // ptr = address of ptr_x 
    // *ptr => value at ptr_x => address of x 
    // **ptr => * (value at ptr_x) => * (address of x) => x
    cout << **ptr << endl ; 

    return 0 ; 
}