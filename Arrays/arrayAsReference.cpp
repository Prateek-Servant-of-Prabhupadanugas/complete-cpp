#include <iostream>
using namespace std ; 

void arrDouble(int arr[] , int size){
    for (int i = 0 ; i < size ; i++){
        arr[i] = arr[i]*2 ; 
    }
    size = size + 1 ; 
}

int main(){
    int sz = 5 ;
    int array[5] = {1,2,3,4,5} ;
    arrDouble(array , sz) ; 
    for (int i=0 ; i < 5 ; i++){
        cout << array[i] << endl ; 
    }
    cout << sz << endl ; 
    return 0 ;
}