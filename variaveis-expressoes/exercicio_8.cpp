#include <iostream>

int main() {
    double temp_kelvin;
    double temp_convertida_celsius;
    std::cout << "Digite a temperatura em graus Kelvin: ";
    std::cin >> temp_kelvin;
    temp_convertida_celsius = temp_kelvin - 273.15;
    std::cout << "A temperatura " << temp_kelvin << " graus Kelvin " << " eh igual a " << temp_convertida_celsius << " graus Celsius " << std::endl;

    return 0;
}
