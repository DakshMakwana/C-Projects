// cd PROJECTS ; g++ -o Project "P6(Sum of all first n odd no.).cpp" ; ./Project.exe

#include <iostream>
using namespace std;

int main(){
    int sum = 0;
    int  n = 5;

    for(int i = 1 ; i <= n ; i+=2){
        sum += i;
    }
    cout << sum;
    return 0;
}