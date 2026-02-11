#include <iostream>
#include <string>
using namespace std;

int main(){
    const string SECRET_PASS= " Qwerty";
    string input;
    int attenpts = 0;
    const int MAX_ATTEMPTS =3;
    do {
        cout << "enter password:";
        cin >>input;
        attenpts++;
        if (input == SECRET_PASS){
            cout << "access granted"<< endl;
            break;

        }
        if ( attenpts== MAX_ATTEMPTS){
            cout << "looked out."<< endl;
        }
        
        cout<< " incorrect password,try again.";

    }while (true);
    
    return 0;
}