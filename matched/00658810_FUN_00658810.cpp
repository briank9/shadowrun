// STATUS: MATCH
struct U8Counter {
  unsigned int v;
  unsigned int* Next(unsigned int* out, int unused);
};
// FUNCTION: 00658810
unsigned int* U8Counter::Next(unsigned int* out, int unused) {
  unsigned int old = v;
  *out = old;
  v = (old + 1) & 0xff;
  return out;
}
