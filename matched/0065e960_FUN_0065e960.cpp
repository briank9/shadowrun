// STATUS: MATCH
// DOES: [Text] Returns whether two texts are equal.
// FLAGS: /O2 /Oi /Gy /EHsc /arch:SSE2 /GS-
#include <string.h>
struct StrObj {
  int pad;
  const char* s;
  bool Equals(const StrObj* o) const;
};
// FUNCTION: 0065e960
bool StrObj::Equals(const StrObj* o) const {
  return strcmp(s, o->s) == 0;
}
