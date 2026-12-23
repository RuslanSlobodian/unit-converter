#ifndef HECTARESTOACRES_H
#define HECTARESTOACRES_H
#pragma once

#include "Converter.h"
#include <QString>

class HectaresToAcres final : public Converter {
public:
    QString name() const override {
        return QStringLiteral("Hectares to Acres");
    }

    QString unit() const override {
        return QStringLiteral("acres");
    }

    double convert(double value) const override {
        return value * 2.47105; // для 10 -> ~24.71
    }
};



#endif // HECTARESTOACRES_H
