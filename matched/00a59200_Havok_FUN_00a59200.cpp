// STATUS: MATCH (automatch: twin of 00620570)
// DOES: [Containers] Frees the memory of a Havok array (entries of 1 byte), unless the array does not own it.
// NAME: HkArray_Free1_00a59200
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsIndex_00620570;
struct Pool_00620570 {
  void Pool_FreeBlock(int a, unsigned b, int c);
};
struct TLSCtx {
  int p0;
  int p4;
  unsigned p8;
  void Havok_FUN_00a59200();
};

// FUNCTION: 00a59200
void TLSCtx::Havok_FUN_00a59200() {
  if (!(p8 & 0x80000000)) {
    unsigned id = p8 & 0x3fffffff;
    Pool_00620570* pool = (Pool_00620570*)TlsGetValue(g_tlsIndex_00620570);
    pool->Pool_FreeBlock(p0, id, 0x15);
  }
}
