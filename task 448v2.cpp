#include <iostream>

int main() {

    int employeeSalary1;
    int employeeSalary2;
    int employeeSalary3;

    for (;;) {

        
    std::cout << "************************************************\n";    
    std::cout << "Расчет разницы между высокой и низкой зарплатой.\n";
    std::cout << "    Вычисление средней зарплаты по отделу.\n";
    std::cout << "************************************************\n";

    std::cout << "Введите зарплату первого сотрудника: "; std::cin >> employeeSalary1;
    std::cout << "Введите зарплату второго сотрудника: "; std::cin >> employeeSalary2;
    std::cout << "Введите зарплату третьего сотрудника: "; std::cin >> employeeSalary3;
    std::cout << "--------------------------------------\n";

    int max;
    int min;

    if (employeeSalary1 >= employeeSalary2 && employeeSalary1 >= employeeSalary3) {
        max = employeeSalary1;
    } else if (employeeSalary2 >= employeeSalary1 && employeeSalary2 >= employeeSalary3) {
        max = employeeSalary2;
    } else {
        max = employeeSalary3;
    }

    // Находим самую низкую зарплату
    if (employeeSalary1 <= employeeSalary2 && employeeSalary1 <= employeeSalary3) {
        min = employeeSalary1;
    } else if (employeeSalary2 <= employeeSalary1 && employeeSalary2 <= employeeSalary3) {
        min = employeeSalary2;
    } else {
        min = employeeSalary3;
    }

    std::cout << "Самая высокая зарплата в отделе: " << max << "\n";
    std::cout << "Разница между самой высокой и самой низкой зарплатой: "
              << max - min << "\n";
    std::cout << "Средняя зарплата в отделе: " 
              << (employeeSalary1 + employeeSalary2 + employeeSalary3) / 3 << "\n";
}
}