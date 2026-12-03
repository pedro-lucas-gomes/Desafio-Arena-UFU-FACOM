#include <iostream>

double conversor_temperatura (double temp) {
    return temp * (9.0/5.0) + 32.0;
}

int main() {
    double temperatura_celsius;

    std::cout << "Digite a temperatura em Celsius: ";
    std::cin >> temperatura_celsius;

    double resultado = conversor_temperatura(temperatura_celsius);

    std::cout << "A temperatura " << temperatura_celsius <<  " Celsius " << "eh igual a " << resultado << " Fahrenheit";

    return 0;
}
