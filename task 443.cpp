#include <iostream>

int main() {
    std::cout << "Программа проверки на четное число.\n";
    std::cout << "===================================\n";
    int number;
    std::cout << "Введите число: "; std::cin >> number;
    std::cout << "===================================\n";
    if (number % 2 == 0) {
        std::cout << "Число " << number << " четное!\n";
    } else {
        std::cout << "Число " << number << " не четное!\n";
    }
}