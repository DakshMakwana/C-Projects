// cd PROJECTS ; g++ -o Project "P4(Uppercase or Lowercase).cpp" ; ./Project.exe
#include <iostream>
using namespace std;

// int main(){
//     char ch;
//     cout << "Enter a Char : ";
//     cin >> ch;

//     if(ch >= 'a' && ch < 'z'){
//         cout << "Char is LOWERCASE" << endl;
//     }else {
//         cout << "Char is UPPERCASE" << endl;
//     }
    
//     return 0;
// }


int main(){
    char ch;
    cout << "Enter a Char : ";
    cin >> ch;

    if(ch >= 65 && ch < 90){
        cout << "Char is UPPERCASE" << endl;
    }else {
        cout << "Char is LOWERCASE" << endl;
    }
    
    return 0;
}