#include <iostream>
#include <limits>

int main()
{
    double a, b;
    char op;

    std::cout << "Enter expression (e.g. 5 + 3): ";
    if (!(std::cin >> a >> op >> b))
    {
        std::cout << "Invalid input.\n";
        return 1;
    }

    switch (op)
    {
    case '+':
        std::cout << a + b << '\n';
        break;
    case '-':
        std::cout << a - b << '\n';
        break;
    case '*':
        std::cout << a * b << '\n';
        break;
    case '/':
        if (b == 0)
        {
            std::cout << "Error: division by zero.\n";
        }
        else
        {
            std::cout << a / b << '\n';
        }
        break;
    default:
        std::cout << "Invalid operator. Use +, -, *, or /.\n";
    }

    return 0;
}
