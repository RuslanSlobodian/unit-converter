#include "converterregistry.h"

#include "MetersToCm.h"
#include "converters/MetersToFeet.h"
// підключайте свої класи тут

std::vector<std::unique_ptr<Converter>> createConverters() {
    std::vector<std::unique_ptr<Converter>> converters;
    converters.push_back(std::make_unique<MetersToCm>());
    converters.push_back(std::make_unique<MetersToFeet>());
    // реєструйте свої класи тут
    return converters;
}