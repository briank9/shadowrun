// STATUS: MATCH
// DOES: [Core] Clears a record of 64 bytes and returns it.
void* __cdecl memset(void* d, int c, unsigned int n);

struct Obj {
  char pad_0[0x40];
  void* Zero40();
};

// FUNCTION: 00402f40
void* Obj::Zero40() {
  memset(this, 0, 0x40);
  return this;
}
