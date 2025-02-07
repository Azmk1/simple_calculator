#include <iostream>
#include <sstream>
#include <string>
#include <cctype>

using namespace std;
int main() {
    string str1, str2, operation;
    double num1, num2;
    
    cout << "This is a simple arithmetic calculator.\n";
    cout << "Enter a number, then an arithmetic operation (+, -, *, /, ^), then another number.\n";
    cout << "You can continue operations on the result or type 'new' to start a new calculation.\n\n";
        
    
    loop:
        cout << "Enter an integer: ";
        cin >> str1;
        stringstream ss1(str1);
        if(!(ss1 >> num1)){
            cout << "Error not an integer! ";
            goto loop;
        }
        
    while(true){
        cout << "Enter an operation (+, -, *, /, ^): ";
        cin >> operation;
        for (int i = 0; i < operation.length(); i++) {
            operation[i] = tolower(operation[i]);
        }
        if(!(operation == "+" || operation == "-" || operation == "*" || operation == "/" || operation == "^" || operation == "new")){
            
            continue;
        }
        if(operation == "new"){
                goto loop;
            }
        cout << "Enter the second number: ";
        cin >> str2;
        stringstream ss(str2);
        for (int i = 0; i < str2.length(); i++) {
            str2[i] = tolower(str2[i]);
        }
        if(!(ss >> num2 || str2 == "new")){
            cout << "Enter the second number: ";
            cin >> str2;
            stringstream ss(str2);
            for (int i = 0; i < str2.length(); i++) {
            str2[i] = tolower(str2[i]);
            }
            continue;
        }
        if(str2 == "new"){
                goto loop;
            }
        
    if (operation == "+") {
        num1 += num2;
        cout << num1 << endl;
    } else if (operation == "-") {
        num1 -= num2;
        cout << num1 << endl;
    } else if (operation == "*") {
        num1 *= num2;
        cout << num1 << endl;
    } else if (operation == "/") {
        if (num2 != 0){
            num1 /= num2;
            cout << num1 << endl;
        }
        else
            cout << "Overflow Error" << endl;
    } else if(operation == "^"){
        if(num2 == 0){
            num1 = 1;
            cout << num1 << endl;
        }else if(num2 == 1){
            cout << num1 << endl;
        }else if(num2 == -1){
            cout << 1/num1 << endl;
        }else if(num2 > 1){
            int save = num1;
            for(int i = 1; i < num2; i++){
                num1 *= save;
            }
            cout << num1 << endl;
        }else if(num2 < -1){
            int save = num1;
            for(int i = -1; i > num2; i--){
                num1 *= save;
            }
            cout << 1/num1 << endl;
        }
    }
}
    return 0;
}
