// STATUS: MATCH
// DOES: [Network] Copies the first 32-bit value of the object to offset 0 of the given record, writes the bits 0xff of the first 32-bit value of the object plus 1 to the 32-bit value at offset 0 of the object and returns the given record.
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
