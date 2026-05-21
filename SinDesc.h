//
// Created by ESCINF on 21/05/2026.
//

#ifndef PATRONESTRATEGY_SINDESC_H
#define PATRONESTRATEGY_SINDESC_H
#include "IEstrategiaDescuento.h"

class SinDesc :public IEstrategiaDescuento {
public:
    double aplicar(double p) const override {
        return p;
    }
};
#endif //PATRONESTRATEGY_SINDESC_H