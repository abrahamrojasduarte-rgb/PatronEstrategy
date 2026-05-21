#include <iostream>
#include "IEstrategiaDescuento.h"
#include "CalculadorPrecio.h"
#include "DescFijo.h"
#include "DescPorcentaje.h"
#include "SinDesc.h"
using namespace std;

int main() {
    CalculadorPrecio calc;

    SinDesc sd;
    DescFijo df(10);
    DescPorcentaje dp(20);

    calc.setEstrategia(&sd);
    cout << "100 sin descuento: " << calc.calcular(100) << endl;

    calc.setEstrategia(&df);
    cout << "100 con descuento fijo de 10: " << calc.calcular(100) << endl;

    calc.setEstrategia(&dp);
    cout << "100 con 20% de descuento: " << calc.calcular(100) << endl;
    return 0;
}