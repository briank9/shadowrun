// STATUS: 23.3% (count mask and TLS call order differ; original keeps this in esi and multiplies the masked count after the call)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_small3_tls_index;
struct Pool {
  void FreeBlock(void* p, unsigned size, int tag);
};
struct TlsSlot {
  char pad_0[0xc];
  void* ptr;                                           // +0x0c
  char pad_1[4];
  int count;                                           // +0x14
  void GetCurrentSlot();
  void ResetBuffer();
};

// FUNCTION: 00aa00e0
void TlsSlot::ResetBuffer() {
  int n = count;
  if (n >= 0) {
    Pool* pool = (Pool*)TlsGetValue(g_small3_tls_index);
    pool->FreeBlock(ptr, (unsigned)(n & 0x3fffffff) * 8, 0x15);
  }
  GetCurrentSlot();
}
