//
// Created by ESCINF on 21/05/2026.
//

#ifndef PATRONESTRATEGY_CALCULADORPRECIO_H
#define PATRONESTRATEGY_CALCULADORPRECIO_H
class CalculadorPrecio {
private:
    IEstrategiaDescuento* estrategia;

public:
    CalculadorPrecio() : estrategia(nullptr) {}

    void setEstrategia(IEstrategiaDescuento* e) {
        estrategia = e;
    }

    double calcular(double precio) const {
        if (estrategia == nullptr) {
            return precio;
        }

        return estrategia->aplicar(precio);
    }
};
#endif //PATRONESTRATEGY_CALCULADORPRECIO_H