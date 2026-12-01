#include <iostream>

int main() {
    std:: cout <<"Программа проверки кратности чисел\n";
    int firstNumber;
    int secondNumber;

    std::cout << "Введите первое число: "; std::cin >> firstNumber;
    std::cout << "Введите второе число: "; std::cin >> secondNumber;

    if (secondNumber == 0) {
        std::cout << "Ошибка ввода! На ноль делить нельзя!\n";
    } else if (firstNumber % secondNumber == 0) {
        std::cout << "Да! " << firstNumber << " делится на " << secondNumber << " без остатка!\n";
    }else {
        std::cout << "Нет! " << firstNumber << " не делится на " << secondNumber << " без остатка!\n";
    }
}