#include "converterregistry.h"

#include "ConverterRegistry.h"
#include "MetersToCm.h"
#include "converters/CelsiusToFahrenheit.h"
// підключайте свої класи тут

std::vector<std::unique_ptr<Converter>> createConverters() {
    std::vector<std::unique_ptr<Converter>> converters;
    converters.push_back(std::make_unique<MetersToCm>());
    converters.push_back(std::make_unique<CelsiusToFahrenheit>());
    // реєструйте свої класи тут
    return converters;
}
