// STATUS: MATCH
// DOES: [Containers] Copies the 32-bit value of the chosen entry of the array of 4-byte entries at offset 0xac of the object to offset 0 of the first argument.
struct IdxTable {
  char pad_0[0xac];
  int a[32];
  void Get(int* out, int i);
};

// FUNCTION: 00750550
void IdxTable::Get(int* out, int i) {
  int v = a[i]; *(out ? out : out) = v;
}
