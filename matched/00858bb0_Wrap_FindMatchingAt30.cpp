// STATUS: 82.4% (partial; header was wrongly MATCH)
int __stdcall FindMatching_8588d0(void* self, int key);

struct Holder {
  char pad_0[0x30];
  int Wrap_FindMatchingAt30(int key);
};

// FUNCTION: 00858bb0
int Holder::Wrap_FindMatchingAt30(int key) {
  void* p = (char*)this + 0x30;
  return FindMatching_8588d0(p, key);
}
