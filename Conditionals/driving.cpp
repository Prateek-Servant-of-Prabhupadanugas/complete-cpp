#include <iostream>
using namespace std;

int main() {
    bool dlpresent = true ; 
    int age ; 
    cout << "Enter your age :" ;
    cin >> age ; 

    if (age >= 18 && age <= 60 && dlpresent) {
        cout << "You can drive" << endl ;
    } else {
        cout << "chalaan - give fees" << endl ;
    }

    return 0 ; 

}