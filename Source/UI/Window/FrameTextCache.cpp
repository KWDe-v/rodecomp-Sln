#include "UI/Window/FrameTextCache.h"

// OFFSET: 0x008C4CF0
// FUNCTION: fn_11892
std::size_t FrameTextHash::operator()(const FrameTextKey& key) const {
  std::size_t hash = std::hash<std::string>()(std::get<0>(key));
  hash ^= std::hash<std::uint32_t>()(std::get<1>(key)) + 0x9E3779B9u + (hash << 6) + (hash >> 2);
  hash ^= std::hash<std::uint32_t>()(std::get<2>(key)) + 0x9E3779B9u + (hash << 6) + (hash >> 2);
  return hash;
}

// _Find_last specialization removed: the compiler's own unordered_map lookup is used.
