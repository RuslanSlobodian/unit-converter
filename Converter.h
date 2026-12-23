#ifndef CONVERTER_H
#define CONVERTER_H

#include <QString>

class Converter {
public:
    virtual ~Converter() = default;
    virtual QString name() const = 0;
    virtual QString unit() const = 0;
    virtual double convert(double value) const = 0;
};


#endif // CONVERTER_H
