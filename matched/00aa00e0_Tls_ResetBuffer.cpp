// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Frees the list and the table of the change from Havok 4.0.0-b1.
// NAME: hkVersion_MotionContext_dtor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_small3_tls_index;
struct Pool {
  void FreeBlock(void* p, unsigned size, int tag);
};
struct TlsSlot {
  char pad_0[0xc];
  void* ptr;
  char pad_1[4];
  int count;
  void GetCurrentSlot();
  void ResetBuffer();
};
// FUNCTION: 00aa00e0
void TlsSlot::ResetBuffer() {
  if ((count & 0x80000000) == 0) {
    int cap = count & 0x3fffffff;
    Pool* pool = (Pool*)TlsGetValue(g_small3_tls_index);
    pool->FreeBlock(ptr, cap * sizeof(double), 0x15);
  }
  GetCurrentSlot();
}
