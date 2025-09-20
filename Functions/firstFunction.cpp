#include <iostream>
using namespace std ; 

int firstFunction(){
    
    cout << "This is how we a run a function" << endl ;
    return 0 ;  
}

int main(){
    cout << "calling a function" << endl;
    firstFunction() ; // calling the function
    firstFunction() ; 
    return 0 ; 
}