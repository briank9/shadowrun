// STATUS: 22.7% cannot match loop register roles: original keeps end ptr in esi (push esi) and uses edx = src-dst for the float load; 9 source shapes tried
struct E16 { double d; float f; int pad; };
// FUNCTION: 007b13e0
void CopyRange_E16(E16* s, E16* e, E16* d) {
  if (s != e) {
    do {
      d->d = s->d;
      d->f = s->f;
      ++s;
      ++d;
    } while (s != e);
  }
}
