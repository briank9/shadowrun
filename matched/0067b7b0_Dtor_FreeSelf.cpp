// STATUS: MATCH
// DOES: [Memory] Frees the memory at offset 0x1dc and clears the two values behind it and the one at offset 0x1d4.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct Obj {
  char pad_0[0x1d4];
  int f1d4;
  char pad_1[4];
  void* f1dc;
  int f1e0;
  void ResetBufferAndFreeMember();
};

// FUNCTION: 0067b7b0
void Obj::ResetBufferAndFreeMember() {
  void* p = f1dc;
  f1d4 = 0;
  if (p != 0) {
    Mem_FreeOrRelease(p, g_heap);
  }
  f1e0 = 0;
  f1dc = 0;
}
