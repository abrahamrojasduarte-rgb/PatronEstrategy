//
// Created by ESCINF on 21/05/2026.
//

#ifndef PATRONESTRATEGY_IESTRATEGIADESCUENTO_H
#define PATRONESTRATEGY_IESTRATEGIADESCUENTO_H
#include <iostream>
using namespace std;
class IEstrategiaDescuento {
public:
    virtual double aplicar(double p) const = 0;
    virtual ~IEstrategiaDescuento() = default;
};
#endif //PATRONESTRATEGY_IESTRATEGIADESCUENTO_H