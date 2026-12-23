#ifndef METERSTOCM_H
#define METERSTOCM_H

#include "Converter.h"

class MetersToCm : public Converter {
public:
    QString name() const override { return "м → см"; }
    QString unit() const override { return "см"; }
    double convert(double value) const override { return value * 100.0; }
};


#endif // METERSTOCM_H
