// STATUS: MATCH
// DOES: [Text] Returns whether the text of an object differs from a given one.
// FUN_0065ea50 (0065ea50)
#include <string.h>
#pragma intrinsic(strcmp)
struct Str {
  int pad;
  const char* m_str;
  bool Neq(const char* s) { return strcmp(m_str, s) != 0; }
};
// FUNCTION: 0065ea50 ?Neq@Str@@QAE_NPBD@Z
bool fn(Str* o, const char* s) { return o->Neq(s); }
