// Pass By Reference -> Parameters inside functions 
// Pass By Value -> Parameters inside functions 

#include <iostream>
using namespace std ; 

void valueChange(int x ){
    cout << x << endl ; 
    x = x + 1 ; 
    cout << x << endl ; 

}

void valueReference(int* ptr){
    cout << *ptr << endl ;  
    *ptr = *ptr + 1 ; 
    cout << *ptr << endl ; 


}

int main() {
    int myvar = 14 ; 
    valueChange(myvar) ; 
    cout << "Actual My Variable (out of function) :" << myvar << endl ; 
    //  Address to Value -> * (dereference)
    // Variable Value to Address -> & (Reference)
    int newvar = 20 ; 
    valueReference(&newvar) ; 
    cout << "New Variable (after function) :" << newvar ; 
    return 0 ; 
}