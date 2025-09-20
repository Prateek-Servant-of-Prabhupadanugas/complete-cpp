#include <iostream>
#include <string>
using namespace std ; 

int main(){
    string name = "This is my String" ; 
    // indexes - 0 to (length - 1)
    for (int i=0 ; i<name.length() ; i++ ){
        cout << name[i] << endl ; 
    }
    
    return 0 ; 
}