#include <iostream>
using namespace std;


int main(){
    int n;
    cout << "Enter a number : ";
    cin >> n;
    if ((n%2)==0){
        cout << "Entered no. is a EVEN NUMBER" << endl;
    }else {
        cout << "Entered no. is ODD NUMBER" << endl;
    }
    return 0;
}