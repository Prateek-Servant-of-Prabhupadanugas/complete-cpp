#include <iostream>
using namespace std ; 

int main(){
    int* ptr = new int ;
    cout << ptr << endl ; 
    *ptr = 20 ; 
    cout << *ptr << endl ; 

    delete ptr ; 
}