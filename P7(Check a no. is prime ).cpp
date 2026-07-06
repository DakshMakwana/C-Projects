// cd PROJECTS ; g++ -o Project "P7(Check a no. is prime ).cpp" ; ./Project.exe

#include <iostream>
using namespace std;

// int main(){
//     int n;
//     cout << "Enter the no. : ";
//     cin >> n;
//     bool isPrime = true;

//     for(int i = 2 ; i <= (n-1) ; i++){
//         if(n % i == 0){
//             isPrime = false;
//             break;
//         }
//     }

//     if (isPrime == true){
//         cout << "Prime No.";
//     } else{
//         cout << "Non-Prime No.";
//     }
//     cout << endl;
//     return 0;
// }


// or


int main() {
    int n;
    cout << "Enter the no. : ";
    cin >> n;
    bool isPrime = true;

    for(int i = 2 ; i*i <= n ; i++){
        if(n % i == 0){
            isPrime = false;
            break;
        }
    }

    if (isPrime == true){
        cout << "Prime No.";
    } else{
        cout << "Non-Prime No.";
    }
    cout << endl;
    return 0;
}