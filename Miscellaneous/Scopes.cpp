#include <iostream>
using namespace std ;

int myGlobarVar = 14 ; 

int myfunction(){
    int i = 13 ; 
    int j = 20 ; 
    return i + j + myGlobarVar ; 
}

int main(){

    int a = 4 ; 

    if (a > 3){
        int scopeVar = 10 ; 
        cout << a << endl ; 

    }
    for (int i = 1 ; i < 10 ; i++){
        cout << a << endl ; 
    }    
    myfunction() ; 
    // cout << i << j ; 
    // i and j are only available in the function itself 
    

    return 0 ; 
}