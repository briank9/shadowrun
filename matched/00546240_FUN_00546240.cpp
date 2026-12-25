// STATUS: MATCH
// DOES: [Core] Writes a value into the table at offset 0, unless the entry is locked: its number in the second table (offset 8) is above zero.
struct Arr546240 {
  int* dst;
  int pad;
  int* cond;
  void Set(int i, int v);
};

// FUNCTION: 00546240
void Arr546240::Set(int i, int v) {
  if (cond[i] <= 0) dst[i] = v;
}
