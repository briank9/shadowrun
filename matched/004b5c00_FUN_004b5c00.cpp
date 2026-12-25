// STATUS: MATCH twin of 0053c320
// NAME: Text_HashFrom
// DOES: [Text] Computes the hash value of a text, character by character, from a start value.
// FUNCTION: 004b5c00
static __declspec(noinline) unsigned Hash4b5c00(unsigned h, const char* s) {
  char c = *s;
  while (c) {
    int ch = c;
    ++s;
    h = h ^ ((h << 5) + (h >> 2) + ch);
    c = *s;
  }
  return h;
}
unsigned Use53c320(unsigned h, const char* s) { return Hash4b5c00(h, s); }
