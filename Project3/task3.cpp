#include <iostream>


int main() {
    setlocale(LC_CTYPE, "RU");

    int numbers[7], maxNumber;

    std::cout << "Введите 7 целых чисел:" << std::endl;
    for (int i = 0; i < 7; i++) {
        std::cout << "Число " << i + 1 << ": ";
        std::cin >> numbers[i];
    }

  
    maxNumber = numbers[0];


    for (int i = 1; i < 7; i++) {
        if (numbers[i] > maxNumber) {
            maxNumber = numbers[i];
        }
    }

    std::cout << "Максимальное число: " << maxNumber << std::endl;

    return 0;
}
