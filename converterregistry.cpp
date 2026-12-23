#include "converterregistry.h"

#include "ConverterRegistry.h"
#include "MetersToCm.h"
#include "converters/HectaresToAcres.h"
// підключайте свої класи тут

std::vector<std::unique_ptr<Converter>> createConverters() {
    std::vector<std::unique_ptr<Converter>> converters;
    converters.push_back(std::make_unique<MetersToCm>());
    converters.push_back(std::make_unique<HectaresToAcres>());
    // реєструйте свої класи тут
    return converters;
}
