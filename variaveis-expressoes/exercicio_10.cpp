#include <iostream>

double converte_velocidade_km_para_metro(int velocidade_km) {
    return velocidade_km / 3.6;
}

int main() {
    int km_por_hora;
    double velocidade_convertida;

    std::cout << "Digite a velocidade em Km por Hora: ";
    std::cin >> km_por_hora;

    velocidade_convertida = converte_velocidade_km_para_metro(km_por_hora);
    std::cout << "A velocidade " << km_por_hora << "km/h " << " eh igual a " << velocidade_convertida << "m/s ";
    return 0;
}
