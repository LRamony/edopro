#ifndef EPRO_SHA256_H
#define EPRO_SHA256_H

#include <array>
#include <cstddef>
#include <cstdint>
#include <string>
#include "text_types.h"

namespace epro {

using Sha256Digest = std::array<uint8_t, 32>;

Sha256Digest CalculateSha256(const void* data, size_t size);
Sha256Digest CalculateSha256File(epro::path_stringview file);
std::string Sha256ToHex(const Sha256Digest& digest);

}

#endif //EPRO_SHA256_H
