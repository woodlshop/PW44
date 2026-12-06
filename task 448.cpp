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

    int averageSalary = (employeeSalary1 + employeeSalary2 + employeeSalary3) / 3;

    if (employeeSalary1 > employeeSalary2 && employeeSalary2 > employeeSalary3) {
        std::cout << "Самая высокая зарплата в отделе: " << employeeSalary1 << "\n";
        std::cout << "Разница между самой высокой ";
        std::cout << "и самой низкой зарплатой в отделе: ";
        std::cout << employeeSalary1 - employeeSalary3 << "\n";

    } else if (employeeSalary2 > employeeSalary1 && employeeSalary1 > employeeSalary3) {
        std::cout << "Самая высокая зарплата в отделе: " << employeeSalary2 << "\n";
        std::cout << "Разница между самой высокой ";
        std::cout << "и самой низкой зарплатой в отделе: ";
        std::cout << employeeSalary2 - employeeSalary3 << "\n";

    } else if (employeeSalary3 > employeeSalary1 && employeeSalary1 > employeeSalary2) {
        std::cout << "Самая высокая зарплата в отделе: " << employeeSalary3 << "\n";
        std::cout << "Разница между самой высокой ";
        std::cout << "и самой низкой зарплатой в отделе: ";
        std::cout << employeeSalary3 - employeeSalary2 << "\n";

    } else if (employeeSalary3 > employeeSalary2 && employeeSalary2 > employeeSalary1) {
        std::cout << "Самая высокая зарплата в отделе: " << employeeSalary3 << "\n";
        std::cout << "Разница между самой высокой ";
        std::cout << "и самой низкой зарплатой в отделе: ";
        std::cout << employeeSalary3 - employeeSalary1 << "\n";

    } else if (employeeSalary2 > employeeSalary3 && employeeSalary3 > employeeSalary1) {
        std::cout << "Самая высокая зарплата в отделе: " << employeeSalary2 << "\n";
        std::cout << "Разница между самой высокой ";
        std::cout << "и самой низкой зарплатой в отделе: ";
        std::cout << employeeSalary2 - employeeSalary1 << "\n";

    } else if (employeeSalary1 > employeeSalary3 && employeeSalary3 > employeeSalary2) {
        std::cout << "Самая высокая зарплата в отделе: " << employeeSalary1 << "\n";
        std::cout << "Разница между самой высокой ";
        std::cout << "и самой низкой зарплатой в отделе: ";
        std::cout << employeeSalary1 - employeeSalary2 << "\n";

    } else if (employeeSalary1 == employeeSalary3 && employeeSalary3 == employeeSalary2) {
        std::cout << "Самая высокая зарплата в отделе: " << employeeSalary1 << "\n";
        std::cout << "Разница между самой высокой ";
        std::cout << "и самой низкой зарплатой в отделе: ";
        std::cout << employeeSalary1 - employeeSalary2 << "\n";

    } else if (employeeSalary1 == employeeSalary2 && employeeSalary2 > employeeSalary3) {
        std::cout << "Самая высокая зарплата в отделе: " << employeeSalary1 << "\n";
        std::cout << "Разница между самой высокой ";
        std::cout << "и самой низкой зарплатой в отделе: ";
        std::cout << employeeSalary1 - employeeSalary3 << "\n";

    } else if (employeeSalary1 == employeeSalary3 && employeeSalary3 > employeeSalary2) {
        std::cout << "Самая высокая зарплата в отделе: " << employeeSalary1 << "\n";
        std::cout << "Разница между самой высокой ";
        std::cout << "и самой низкой зарплатой в отделе: ";
        std::cout << employeeSalary1 - employeeSalary2 << "\n";

    } else if (employeeSalary2 == employeeSalary3 && employeeSalary3 > employeeSalary1) {
        std::cout << "Самая высокая зарплата в отделе: " << employeeSalary2 << "\n";
        std::cout << "Разница между самой высокой ";
        std::cout << "и самой низкой зарплатой в отделе: ";
        std::cout << employeeSalary2 - employeeSalary1 << "\n";

    } else if (employeeSalary1 == employeeSalary2 && employeeSalary2 < employeeSalary3) {
        std::cout << "Самая высокая зарплата в отделе: " << employeeSalary3 << "\n";
        std::cout << "Разница между самой высокой ";
        std::cout << "и самой низкой зарплатой в отделе: ";
        std::cout << employeeSalary3 - employeeSalary1 << "\n";

    } else if (employeeSalary1 == employeeSalary3 && employeeSalary3 < employeeSalary2) {
        std::cout << "Самая высокая зарплата в отделе: " << employeeSalary2 << "\n";
        std::cout << "Разница между самой высокой ";
        std::cout << "и самой низкой зарплатой в отделе: ";
        std::cout << employeeSalary2 - employeeSalary1 << "\n";

    } else if (employeeSalary2 == employeeSalary3 && employeeSalary3 < employeeSalary1) {
        std::cout << "Самая высокая зарплата в отделе: " << employeeSalary1 << "\n";
        std::cout << "Разница между самой высокой ";
        std::cout << "и самой низкой зарплатой в отделе: ";
        std::cout << employeeSalary1 - employeeSalary2 << "\n";

    } 
  
    std::cout << "Средняя зарплата в отделе: " << averageSalary << "\n";
}
}