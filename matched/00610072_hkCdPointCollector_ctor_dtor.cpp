// OLD VERSION, kept for reference, do not work on it: this address is the middle of matched/00610040_hkAllCdPointCollector_Dtor.cpp (125 bytes).
// STATUS: 26.7% (from twin 00aa00e0)
// DOES: [Physics] Not a function of its own: a piece from the middle of the one at 00610040. Destroys a collector that keeps all contact points and gives the point array back to the physics thread memory.
// FLAGS: /O2 /Gy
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
// FUNCTION: 00610072
void TlsSlot::ResetBuffer() {
  if ((count & 0x80000000) == 0) {
    int cap = count & 0x3fffffff;
    Pool* pool = (Pool*)TlsGetValue(g_small3_tls_index);
    pool->FreeBlock(ptr, cap * sizeof(double), 0x15);
  }
  GetCurrentSlot();
}
