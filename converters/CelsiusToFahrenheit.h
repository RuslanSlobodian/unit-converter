#ifndef CELSIUSTOFAHRENHEIT_H
#define CELSIUSTOFAHRENHEIT_H

#include "../Converter.h"

class CelsiusToFahrenheit : public Converter {
public:
    QString name() const override { return "°C → °F"; }
    QString unit() const override { return "°F"; }
    double convert(double value) const override { return value * 9.0 / 5.0 + 32.0; }
};

#endif // CELSIUSTOFAHRENHEIT_H
