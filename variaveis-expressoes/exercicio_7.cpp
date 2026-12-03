#include <iostream>

double converte_celsius_fahrenheit(double temp_fahrenheit) {
    return 5.0 * (temp_fahrenheit - 32.0) / 9.0;
}

int main() {
    double fahrenheit;

    std::cout << "Digite a temperatura em Fahrenheit: ";
    std::cin >> fahrenheit;
    double temp_convertida = converte_celsius_fahrenheit(fahrenheit);
    std::cout << "A temperatura " << fahrenheit << " graus Fahrenheit " << " eh igual a " << temp_convertida << " graus Celsius";

    return 0;
}
