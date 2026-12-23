#ifndef CONVERTERREGISTRY_H
#define CONVERTERREGISTRY_H

#include <memory>
#include <vector>
#include "Converter.h"

std::vector<std::unique_ptr<Converter>> createConverters();

#endif // CONVERTERREGISTRY_H
