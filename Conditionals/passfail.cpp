# include <iostream>
using namespace std;

int main(){
    int marks ; 
    cout << "Enter your marks :";
    cin >> marks ;
    // Pass or fail 
    // 0-33 -> Fail 
    if (marks <= 33){
        cout << "You have failed" << endl ; 
    } else {
        cout << "You have passed" << endl ; 
    }
    return 0 ; 
}