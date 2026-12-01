#include <iostream>

int main() {
    std::cout << "Программа поиска меньшего числа\n";
    std::cout << "-------------------------------\n";
    
    int firstNumber;
    int secondNumber;
    
    std::cout << "Введите первое число: "; std::cin >> firstNumber;
    std::cout << "Введите второе число: "; std::cin >> secondNumber;
    std::cout << "-------------------------------\n";

    if (firstNumber > secondNumber) {
        std::cout << "Наименьшее число: "<< secondNumber << "\n";
    } else if (firstNumber < secondNumber){
        std::cout << "Наименьшее число: "<< firstNumber << "\n";
    } else {
        std::cout << "Числа равны!" << "\n";
    }
}
