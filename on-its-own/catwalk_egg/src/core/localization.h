// Display localization. English stays the default for existing eggs.
#pragma once

#include <stdint.h>

namespace luna {

enum class Language : uint8_t { English, Slovak, German };  // saved by number: add new ones at the end
constexpr int kLanguages = 3;

const char* translate(Language language, const char* english);

}  // namespace luna
