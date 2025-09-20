#include <iostream>
#include <string>
using namespace std ; 

int main(){
    int x = 4 ; 
    int* ptr = &x ; 
    cout << x << endl ; 
    cout << ptr << endl ; 
    // Address to Value - * (dereference operator)
    cout << *ptr << endl ; 

    
    
    return 0 ; 
}