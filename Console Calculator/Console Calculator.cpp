//WRITE A C++ SCRIPT FOR A SIMPLE CONSOLE CALCULATOR
//IT SHOULD HAVE THE (+,-,/,X) ARITHIMETICS

#include <iostream>
using namespace std;

int main()
{
    double num1, num2;
    char opp;

    // ASK THE USER FOR INPUT 
    cout << "Enter First Number:";
    cin >> num1;

    cout << "Choose( + , - , / , * ):";
    cin >> opp;

    cout << "Enter Second Number:";
    cin >> num2;

    // LOGICS 
    if (opp == '+') {
        cout << "Result:" << num1 + num2;
    }
    else if (opp == '-') {
        cout << "Result:" << num1 - num2;
    }
    else if (opp == '/') {
        if (num2 != 0)
            cout << "Result:" << num1 / num2;
        else
            cout << "Error: Infinity";
        
    }
    else if (opp == '*') {
        cout << "Result:" << num1 * num2;

    }
    else {
        cout << "Invalid Operator";
    }
    return 0;

        

    
  
    

}
