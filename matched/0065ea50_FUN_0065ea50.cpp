// STATUS: MATCH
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
