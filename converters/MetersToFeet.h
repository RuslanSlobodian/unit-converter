#ifndef METERSTOFEET_H
#define METERSTOFEET_H

#include "../Converter.h"

class MetersToFeet : public Converter {
public:
    QString name() const override {
        return "м → фути";
    }

    QString unit() const override {
        return "ft";
    }

    double convert(double value) const override {
        return value * 3.28084;
    }
};

#endif