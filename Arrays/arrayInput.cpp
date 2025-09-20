#include <iostream>
using namespace std ; 

void inputArr(int arr[] , int size){

    for(int i = 0 ; i < size ; i++){
        cout << "Enter the input of " << i << " Index :" ;
        cin >> arr[i] ;

    }
}

void outputArr(int arr[] , int size){
    for (int i = 0 ; i < size ; i++){
        cout << arr[i] << endl ;
    }
}

int main(){
    int MyArr[10] ; 
    inputArr(MyArr , 10) ; 
    outputArr(MyArr , 10) ; 
    return 0 ; 
}
