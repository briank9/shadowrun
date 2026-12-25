// STATUS: MATCH
// DOES: [Text] Returns whether the text of an object equals a given one.
// FUN_0065ea00 (0065ea00)
#include <string.h>
#pragma intrinsic(strcmp)
struct Str {
  int pad;
  const char* m_str;
  bool Eq(const char* s) { return strcmp(m_str, s) == 0; }
};
// FUNCTION: 0065ea00 ?Eq@Str@@QAE_NPBD@Z
bool fn(Str* o, const char* s) { return o->Eq(s); }
