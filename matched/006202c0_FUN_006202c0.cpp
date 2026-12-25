// STATUS: MATCH (automatch: twin of 00620570)
// DOES: [Physics] Destroys a Havok array of single bytes: gives its memory back to the memory object of the thread, unless the array does not own it.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIndex_00620570;
struct Pool_00620570 {
  void Pool_FreeBlock(int a, unsigned b, int c);
};
struct TLSCtx {
  int p0;
  int p4;
  unsigned p8;
  void FUN_006202c0();
};

// FUNCTION: 006202c0
void TLSCtx::FUN_006202c0() {
  if (!(p8 & 0x80000000)) {
    unsigned id = p8 & 0x3fffffff;
    Pool_00620570* pool = (Pool_00620570*)TlsGetValue(g_tlsIndex_00620570);
    pool->Pool_FreeBlock(p0, id, 0x15);
  }
}
