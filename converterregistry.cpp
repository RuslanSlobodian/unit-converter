#include "converterregistry.h"

#include "ConverterRegistry.h"
#include "MetersToCm.h"
#include "litertogallons.h"

std::vector<std::unique_ptr<Converter>> createConverters() {
    std::vector<std::unique_ptr<Converter>> converters;
    converters.push_back(std::make_unique<MetersToCm>());
    converters.push_back(std::make_unique<LitersToGallons>());
    return converters;
}
