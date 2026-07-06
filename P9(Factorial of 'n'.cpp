// cd PROJECTS ; g++ -o Project "P9(Factorial of 'n'.cpp" ; ./Project.exe

#include <iostream>
using namespace std;

int main() {
    int factorial = 1;
    int n;
    cout << "Enter a no. : ";
    cin >> n;

    for(int i=n ; i >= 1 ; i--){
        factorial = factorial * i;
    }

    cout << "Factorial :" << factorial << endl;
    return 0;
}