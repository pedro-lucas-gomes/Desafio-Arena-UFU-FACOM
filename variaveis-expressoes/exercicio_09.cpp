#include <iostream>


int main() {
    double temp_celsius;

    std::cout<< "Digite uma temperatura em graus Celsius: ";
    std::cin >> temp_celsius;
    double converte_celsius_kelvin = temp_celsius + 273.15;
    std::cout << "A temperatura " << temp_celsius << " graus Celsius " << " eh igual a " << converte_celsius_kelvin << " graus Kelvin " << std::endl;

    return 0;
}
