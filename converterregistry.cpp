#include "converters/KgToPounds.h"
#include "converterregistry.h"

#include "ConverterRegistry.h"
#include "MetersToCm.h"
// підключайте свої класи тут

std::vector<std::unique_ptr<Converter>> createConverters() {
    std::vector<std::unique_ptr<Converter>> converters;
    converters.push_back(std::make_unique<MetersToCm>());
    // реєструйте свої класи тут
    converters.push_back(std::make_unique<KgToPounds>());
    return converters;
}
