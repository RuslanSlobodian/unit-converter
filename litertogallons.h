#ifndef LITERSTOGALLONS_H
#define LITERSTOGALLONS_H

#include "Converter.h"

class LitersToGallons : public Converter {
public:
    QString name() const override { return "л → галони (США)"; }
    QString unit() const override { return "гал"; }
    double convert(double value) const override { return value * 0.264172; }
};

#endif // LITERSTOGALLONS_H