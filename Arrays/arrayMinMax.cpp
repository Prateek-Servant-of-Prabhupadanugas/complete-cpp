#include <iostream>
using namespace std ; 

void arrMin(int arr[] , int size){
    int min = arr[0]; 
    int minIndex = 0; 
    for (int i=0 ; i < size ; i++){
        if (arr[i] < min){
            min = arr[i] ; 
            minIndex = i ;
        }
    }
    cout << minIndex << " is the index of minimum value : " << min << endl ; 

}

void arrMax(int arr[] , int size ){
    int max = arr[0] ;
    int maxIndex = 0 ; 
    for (int i = 0 ; i<size ; i++){
        if (arr[i] > max){
            max = arr[i] ; 
            maxIndex = i ; 
        }
    }
    cout << maxIndex << " is the index of Max. Vaue : " << max << endl ; 
}

int main(){
    int Array[10] = {4,20,2,6,3,9,10,1,41,13};
    arrMin(Array , 10 ) ; 
    arrMax(Array , 10 ) ; 

    return 0 ; 
}