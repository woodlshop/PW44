#include <iostream>

int main() {
    int mansCount;
    int barbersCount;

    std::cout << "************** Барбершоп-калькулятор **************\n";
    std::cout << "Введите число мужчин в городе: ";
    std::cin >> mansCount;

    std::cout << "Сколько уже барберов удалось нанять?";
    std::cin >> barbersCount;

    // Сколько человек нужно постричь за день?
    int mansPerDay = mansCount / 30;

    if (mansCount % 30 != 0) {
        mansPerDay += 1;
    }
    // Сколько человек может постричь один барбер за одну смену?
    int mansPerBarber = 8; // один человек в час, смена 8 часов
    // Сколько нужно барберов, чтобы постричь mansPerDay человек?
    int requiredBarbersCount = mansPerDay / mansPerBarber;
    if ( mansPerDay % mansPerBarber !=0 ) {
        requiredBarbersCount +=1;
    }
    std::cout << "Необходимое число барберов: " << requiredBarbersCount << "\n";
    // Сравниваем с количеством имеющихся барберов
    if (requiredBarbersCount > barbersCount){
        std::cout << "Нужно больше барберов!!!\n";
    }

    if (requiredBarbersCount <= barbersCount){
        std::cout << "Барберов хватает!!!\n";
    }
}