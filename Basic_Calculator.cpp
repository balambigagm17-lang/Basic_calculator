#include<iostream>
using namespace std;
int main()
{
    float num1 ,num2;
    char op;
    cout << "enter the first number:";
    cin >> num1;
    
    cout << " enter the operator(+,-,*,/):";
    cin >> op;

    cout << " enter the second number:";
    cin >> num2;

    switch(op)
    {
        case '+':
        cout << "addition =" << num1 + num2;
        break;
        
        case '-':
        cout << " subtraction =" << num1 - num2;
        break;

        case '*':
        cout << " multiplication =" << num1 * num2;
        break;

        case '/':
        if (num2 != 0)
        cout << "division =" << num1 / num2;
        
        else
        cout << " cannot divided by zero";
        break;
        
        default:
        cout << " invalid operator";
}
return 0;


}