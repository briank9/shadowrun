// STATUS: MATCH
// DOES: [Core] Counts one user less for the chosen 24-byte entry of the array at offset 0x3c; does nothing for -1.
struct Slot {
  char pad_0[0x3c];
  int field_3c;
  int DecrementRefAt(int i);
};

// FUNCTION: 008a3d40
int Slot::DecrementRefAt(int i) {
  if (i != -1) {
    int base = field_3c;
    int* p = (int*)(base + 0x10 + i * 0x18);
    *p = *p - 1;
    i = base + 0x10 + i * 0x18;
  }
  return i;
}
