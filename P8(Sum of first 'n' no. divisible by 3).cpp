// cd PROJECTS ; g++ -o Project "P8(Sum of first 'n' no. divisible by 3).cpp" ; ./Project.exe

#include <iostream>
using namespace std;

int main() {
    int sum = 0;
    int n;
    cout << "Enter a no. : ";
    cin >> n;

    for(int i=1 ; i<=n ; i++){
        if(i%3 == 0) {
            sum += i;
        }
    }

    cout << sum << endl;

    return 0;
}