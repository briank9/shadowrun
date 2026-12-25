// STATUS: MATCH
// DOES: [Containers] Frees an array in the memory of the physics engine, unless the array does not own its memory (negative size at offset 8).
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIndex_00620570;
struct Pool_00620570 {
  void Pool_FreeBlock(int a, unsigned b, int c);
};
struct TLSCtx {
  int p0;
  int p4;
  unsigned p8;
  void TLS_GetThreadContext();
};

// FUNCTION: 006205a0
void TLSCtx::TLS_GetThreadContext() {
  if (!(p8 & 0x80000000)) {
    unsigned id = p8 & 0x3fffffff;
    Pool_00620570* pool = (Pool_00620570*)TlsGetValue(g_tlsIndex_00620570);
    pool->Pool_FreeBlock(p0, id, 0x15);
  }
}
