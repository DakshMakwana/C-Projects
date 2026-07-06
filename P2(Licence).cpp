#include <iostream>
using namespace std;


int main(){
    cout << "WELCOME TO THE DRIVING LICENCE ELIGIBILITY TESTER\n" << endl;
    int age;
    cout << "Enter your age : ";
    cin >> age;
    if(age >= 18){
        cout << "You can apply for a Driving Licence" << endl;
    }else {
        cout << "You can't apply for a Driving Licence" << endl;
    }
    return 0;
}