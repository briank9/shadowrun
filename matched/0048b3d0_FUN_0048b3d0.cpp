// STATUS: MATCH
struct Obj { const char* s; bool Test(); };
// FUNCTION: 0048b3d0
bool FUN_0048b3d0(Obj* o) {
  if (o->Test()) return false;
  const char* p = o->s;
  char c = *p;
  if (c == 0) return true;
  do {
    if (c == ' ') return false;
    if (c == '#') return false;
    if (c == '!') return false;
    p++;
    c = *p;
  } while (c != 0);
  return true;
}
