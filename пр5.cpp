#include <iostream>

int main() {
    double num1, num2;
    char op;

    // Запрос ввода у пользователя
    std::cout << "Введите первое число: ";
    std::cin >> num1;
    std::cout << "Введите оператор (+, -, *, /): ";
    std::cin >> op;
    std::cout << "Введите второе число: ";
    std::cin >> num2;

    double result;

    // Выполнение операции в зависимости от введенного оператора
    switch (op) {
    case '+':
        result = num1 + num2;
        std::cout << "Результат: " << num1 << " + " << num2 << " = " << result << std::endl;
        break;
    case '-':
        result = num1 - num2;
        std::cout << "Результат: " << num1 << " - " << num2 << " = " << result << std::endl;
        break;
    case '*':
        result = num1 * num2;
        std::cout << "Результат: " << num1 << " * " << num2 << " = " << result << std::endl;
        break;
    case '/':
        // Проверка деления на ноль
        if (num2 != 0) {
            result = num1 / num2;
            std::cout << "Результат: " << num1 << " / " << num2 << " = " << result << std::endl;
        }
        else {
            std::cout << "Ошибка! Деление на ноль невозможно." << std::endl;
        }
        break;
    default:
        // Сообщение об ошибке для неверного оператора
        std::cout << "Ошибка! Неверный оператор." << std::endl;
        break;
    }

    return 0;
}
