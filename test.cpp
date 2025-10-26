#include <iostream>
#include <cmath>
using namespace std;

int main() {
    char operation;
    double num1, num2, result;
    
    cout << "=== ПРОСТОЙ КАЛЬКУЛЯТОР ===" << endl;
    cout << "Доступные операции: +, -, *, /, ^ (степень), % (остаток)" << endl;
    cout << "Введите выражение (например: 5 + 3): ";
    
    cin >> num1 >> operation >> num2;
    
    switch(operation) {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if(num2 != 0) {
                result = num1 / num2;
            } else {
                cout << "Ошибка: деление на ноль!" << endl;
                return 1;
            }
            break;
        case '^':
            result = pow(num1, num2);
            break;
        case '%':
            if((int)num2 != 0) {
                result = (int)num1 % (int)num2;
            } else {
                cout << "Ошибка: деление на ноль!" << endl;
                return 1;
            }
            break;
        default:
            cout << "Ошибка: неизвестная операция!" << endl;
            return 1;
    }
    
    cout << "Результат: " << num1 << " " << operation << " " << num2 << " = " << result << endl;
    
    return 0;
}
