// STATUS: MATCH
// DOES: [Text] Returns whether two texts differ.
// FLAGS: /O2 /Oi /Gy /EHsc /arch:SSE2 /GS-
#include <string.h>
struct StrObj {
  int pad;
  const char* s;
  bool NotEquals(const StrObj* o) const;
};
// FUNCTION: 0065e9b0
bool StrObj::NotEquals(const StrObj* o) const {
  return strcmp(s, o->s) != 0;
}
