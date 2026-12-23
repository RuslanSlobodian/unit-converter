#ifndef KGTOPOUNDS_H
#define KGTOPOUNDS_H

#include "../Converter.h"

class KgToPounds : public Converter {
public:
    QString name() const override {
        return "Кілограми -> Фунти";
    }

    QString unit() const override {
        return "lb";
    }

    double convert(double value) const override {
        return value * 2.20462;
    }
};

#endif // KGTOPOUNDS_H