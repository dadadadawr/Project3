#include <iostream>


int main() {
    setlocale(LC_CTYPE, "RU");

    int number, digit1, digit2, digit3, digit4;

    std::cout << "Введите четырёхзначное число: ";
    std::cin >> number;


    if (number < 1000 || number > 9999) {
        std::cout << "Ошибка: число не четырёхзначное!" << std::endl;
        return 0;
    }

  
    digit4 = number % 10;
    number /= 10;
    digit3 = number % 10;
    number /= 10;
    digit2 = number % 10;
    digit1 = number / 10;


    std::cout << "Исходное число: " << digit1 << digit2 << digit3 << digit4 << std::endl;
    std::cout << "Число после перестановки: " << digit2 << digit1 << digit4 << digit3 << std::endl;

    return 0;
}
