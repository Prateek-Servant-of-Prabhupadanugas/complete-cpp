#include <iostream> 
using namespace std ; 

int linearSearch(int arr[] , int size , int toFind){
    int searchIndex = -1 ; 
    for (int i=0 ; i < size ; i++){
        if (arr[i] == toFind){
            searchIndex = i ; 
        }
    }
    return searchIndex ; 
}

int main(){
    int array[10] = {2,4,5,1,8,10,8,7,1,9} ;
    int toFind = 3 ;
    int indexFound = linearSearch(array , 10 , toFind) ;
    if (indexFound == -1){
        cout << "Value not found inside array" << endl ; 
    } else {
        cout << indexFound << " is the index of " << toFind << endl ; 
    }
    // cout << indexFound ; 
    return 0 ; 
}