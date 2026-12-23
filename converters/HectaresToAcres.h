#ifndef HECTARESTOACRES_H
#define HECTARESTOACRES_H

#include "../Converter.h"

class HectaresToAcres : public Converter
{
public:
    QString name() const override
    {
        return QStringLiteral("га → акри");
    }

    QString unit() const override
    {
        return QStringLiteral("акри");
    }

    double convert(double value) const override
    {
        return value * 2.47105;
    }
};

#endif // HECTARESTOACRES_H
