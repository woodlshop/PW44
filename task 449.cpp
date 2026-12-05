#include <iostream>

int main() {
    std::cout << "Калькулятор прогрессивного налога.\n";
    std::cout << "**********************************\n";

    int profit;
    std::cout << "Введите ваш доход: "; std::cin >> profit;
    
    if (profit < 0) {
        std::cout << "Да ну, это мы тебе должны что ли?\n";

    } else if (profit == 0) {
        std::cout << "Ну если нет денег, что ты тут делаешь?\n";

    } else if (profit <= 10000) {
        int tax1 = profit /100 * 13;
        std::cout << "Налог составит: " << tax1 << "\n";

    } else if (profit > 10000 && profit <= 50000) {
        int tax2 = (profit - 10000) /100 * 20 + 1300;
        std::cout << "Налог составит: " << tax2 << "\n";

    } else {
        int tax3 = (profit - 50000) / 100 * 30 + 9300;
        std::cout << "Налог составит: " << tax3 << "\n";
    }


}