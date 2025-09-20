#include <iostream>
using namespace std;

int main() {
    int marks ; 
    cout << "Enter your marks :" ;
    cin >> marks ;

    // marks >= 90 -> A+
    if (marks >=90){
        cout << "A+" << endl ;
    }
    // marks >= 70 -> A
    else if(marks >= 70){
        cout << "A" << endl ; 
    }
    // marks >= 50 -> B 
    else if(marks >= 50){
        cout << "B" << endl ; 
    }
    // marks >= 30 -> C
    else if(marks >= 30){
        cout << "C" << endl ; 
    }
    else {
        cout << "Fail" << endl ;
    }
    return 0 ; 
}