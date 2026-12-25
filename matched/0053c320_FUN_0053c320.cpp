// STATUS: MATCH
// NAME: Text_HashFrom_0053c320
// DOES: [Text] Computes the hash value of a text, character by character, from a start value.
// FUNCTION: 0053c320
static __declspec(noinline) unsigned Hash53c320(unsigned h, const char* s) {
  char c = *s;
  while (c) {
    int ch = c;
    ++s;
    h = h ^ ((h << 5) + (h >> 2) + ch);
    c = *s;
  }
  return h;
}
unsigned Use53c320(unsigned h, const char* s) { return Hash53c320(h, s); }
