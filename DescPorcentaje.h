//
// Created by ESCINF on 21/05/2026.
//

#ifndef PATRONESTRATEGY_DESCPORCENTAJE_H
#define PATRONESTRATEGY_DESCPORCENTAJE_H
#include "IEstrategiaDescuento.h"

class DescPorcentaje :public IEstrategiaDescuento {
private:
    double pct;
public:
    DescPorcentaje(double monto) {
        this->pct = monto;
    }
    double aplicar(double p) const override {
        return p*(1-pct/100.0);
    }
};
#endif //PATRONESTRATEGY_DESCPORCENTAJE_H