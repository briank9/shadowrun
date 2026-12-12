// STATUS: MATCH
#include <string.h>
#pragma intrinsic(strcmp)

struct String { const char* data; };

// FUNCTION: 00447a60
bool Str_CompareBytes(const String& a, const char* b) {
  if (!a.data) {
    if (!b) return false;
  } else if (b) {
    return strcmp(a.data, b) != 0;
  }
  return true;
}
