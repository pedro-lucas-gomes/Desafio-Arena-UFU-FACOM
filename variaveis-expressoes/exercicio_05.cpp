#include <iostream>

double calcula_quinta_parte (double numero) {
    return numero / 5;
}

int main() {
    double num;
    std::cout << "Digite um numero real: ";
    std::cin >> num;
    std::cout << "A quinta parte de " << num << " eh igual a " << calcula_quinta_parte(num) << std::endl;

    return 0;
}

