#include <iostream>
#include <string>
using namespace std ; 

int main(){
    string name = "Rohit" ; 

    // Concatenated - strings can be added together 
    // Strings are accessed element wise through indexes 
    // Indexes start from 0 to (length - 1) 
    string name2 = " Mehra" ; 
    string fullname = name + name2 ; 
    cout << "First Name :" << name << endl; 
    cout << "Last Name :" << name2 << endl ; 
    cout << "Full Name :" << fullname << endl ; 
    
    return 0 ; 
}