#include <iostream>

int main() {
    std::cout << "Калькулятор опыта.\n";
    int experiencePoints;
    std::cout << "Введите очки опыта: "; std::cin >> experiencePoints;
    if (experiencePoints < 0) {
        std::cout << "Ввод некорректный!\n";
    } else if(experiencePoints >= 5000) {
        std::cout << "Ваш уровень: 4\n";
    } else if (experiencePoints >= 2500) {
        std::cout << "Ваш уровень: 3\n";
    } else if (experiencePoints >= 1000) {
        std::cout << "Ваш уровень: 2\n";
    } else if (experiencePoints <= 999) {
        std::cout << "Ваш уровень: 1\n";
    }
}