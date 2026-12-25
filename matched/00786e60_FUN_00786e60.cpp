// STATUS: MATCH
// DOES: [Input] Hands the number at offset 0x1c of the input object out and returns whether it is below 4; else leaves the argument as it is.
struct Holder { int pad[7]; unsigned count; };
extern Holder* g_holder_786;
// FUNCTION: 00786e60
bool __stdcall GetSmallCount(int* out) {
  bool r = false;
  unsigned c = g_holder_786->count;
  if (c < 4) {
    *out = c;
    r = true;
  }
  return r;
}
