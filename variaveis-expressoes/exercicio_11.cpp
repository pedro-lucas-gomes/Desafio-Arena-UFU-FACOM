#include <iostream>

double converte_metro_segundo_em_km_por_hora(double velocidade) {
    return velocidade * 3.6;
}

int main() {
    double velocidade_metro_segundo;
    double velocidade_convertida_km;

    std::cout << "Digite a velocidade em metros por segundo: ";
    std::cin >> velocidade_metro_segundo;

    velocidade_convertida_km = converte_metro_segundo_em_km_por_hora(velocidade_metro_segundo);
    std::cout << "A velocidade " << velocidade_metro_segundo << " m/s " << " eh igual a " << velocidade_convertida_km << " km/h";


    return 0;
}
