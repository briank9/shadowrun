// STATUS: MATCH
// DOES: [Memory] Passes its arguments on to the memory function of the game that gets or frees a block.
int __stdcall Mem_AllocWithTlsHeap(int a, int b);

struct ShadowrunMemory {
  char pad_0[0x4];
  int table_8[64];
  virtual int vf03(int a, int idx);
};

// FUNCTION: 0067b770
int ShadowrunMemory::vf03(int a, int idx) {
  return Mem_AllocWithTlsHeap(a, table_8[idx]);
}
