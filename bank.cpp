#include <iostream>

int main(){

    float col;
    float bra;
    float per;
    float usd;

    std::cout << "enter the number of colombian pesos:\n";
    std::cin >> col;
    std::cout << "enter the number of brazilian reais:\n";
    std::cin >> bra;
    std::cout << "enter the number of peruvian soles:\n";
    std::cin >> per;

    usd = (col*0.0002437) + (bra*0.18226) + (per*0.2777);

    std::cout << "US Dollars = " << usd << " \n";
}