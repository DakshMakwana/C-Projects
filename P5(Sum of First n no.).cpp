// cd PROJECTS ; g++ -o Project "P5(Sum of First n no.).cpp" ; ./Project.exe

#include <iostream>
using namespace std;

int main(){
    int sum = 0 ;
    int n;
    cout << "Enter the no. : ";
    cin >> n;

    for(int i = 1 ; i <= n ; i++){
        sum = sum + i;
    }
    
    cout << sum << endl;
    return 0;
}