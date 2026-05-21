//
// Created by ESCINF on 21/05/2026.
//

#ifndef PATRONESTRATEGY_DESCFIJO_H
#define PATRONESTRATEGY_DESCFIJO_H
#include "IEstrategiaDescuento.h"

class DescFijo :public IEstrategiaDescuento {
private:
    double monto;
public:
    DescFijo(double monto) {
        this->monto = monto;
    }
    double aplicar(double p) const override {
        return p-monto;
    }
};
#endif //PATRONESTRATEGY_DESCFIJO_H