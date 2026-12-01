#include <iostream>

int main() {
    std::cout << "Программа проверки сложения в уме.\n";
    std::cout << "__________________________________\n";
    int firstNumber;
    int secondNumber;
    int userAmount;

    std::cout << "Введите первое слогаемое: "; std::cin >> firstNumber;
    std::cout << "Введите второе слогаемое: "; std::cin >> secondNumber;
    std::cout << "Введите их сумму: "; std::cin >> userAmount;
    std::cout << "__________________________________\n";

    int cpuAmount = firstNumber + secondNumber;

    if (cpuAmount == userAmount) {
        std::cout << "Верно!\n";
    } else {
        std::cout << "Ошибка! Верный результат: " << cpuAmount << "\n";
    }
}