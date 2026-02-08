#include <windows.h>
#include <iostream>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");



    int firstNum;
    int secondNum;

    std::cout << "Введите первое число: ";
    std::cin >> firstNum;
    std::cout << "Введите второе число: ";
    std::cin >> secondNum;
    std::cout << "-----Проверяем-----\n";
    
    if (firstNum % secondNum == 0) {
        std::cout << "Да, " << firstNum << " делится на " << secondNum << " без остатка!\n";
    }
    else {
        std::cout << "Нет, " << firstNum << " не делится на " << secondNum << " без остатка!\n";
    }
}