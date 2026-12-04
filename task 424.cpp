#include <iostream>

int main() {
    int clients;
    int barbers;

    std::cout << "Сколько мужчин в городе? "; std::cin >> clients;
    std::cout << "Сколько всего барберов уже работает в сети? "; std::cin >> barbers;

    int days = 30;
    int hours = 8;
    int perBarberPerDayClients = hours;
    int totalCapacity = perBarberPerDayClients * days * barbers;

    if (clients > totalCapacity) {
        std::cout << "Барберов не достаточно!\n";
    }

    if (clients <= totalCapacity) {
        std::cout << "Барберов достаточно!\n";
    }

}