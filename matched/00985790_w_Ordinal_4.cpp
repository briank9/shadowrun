// STATUS: MATCH
// Returns false when the flag byte at +0xb1 is clear; otherwise returns Ordinal_4(+0x6c) != -1.
int __stdcall Ordinal_4(int index);

struct Ordinals {
  char pad_0[0x6c];
  int index;
  char pad_1[0xb1 - 0x70];
  char flag;
  bool w_Ordinal_4();
};

// FUNCTION: 00985790
bool Ordinals::w_Ordinal_4() {
  if (flag == 0) {
    return false;
  }
  if (Ordinal_4(index) == -1) {
    return false;
  }
  return true;
}
