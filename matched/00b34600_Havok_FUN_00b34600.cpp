// STATUS: MATCH (automatch: twin of 00505f20)
// DOES: [Containers] Frees the memory of a Havok array (entries of 4 bytes), unless the array does not own it.
// NAME: HkArray_Free4_00b34600
// Havok_FUN_00b34600: when the count is non-negative, frees the buffer into this thread's pool.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tls_index;

struct Pool {
  void FreeBlock(void* p, unsigned size, int tag);
};

struct TlsBuf {
  void* m_buf;
  int pad_4;
  int m_count;
  void FreeTlsBuffer();
};

// FUNCTION: 00b34600
void TlsBuf::FreeTlsBuffer() {
  if (!(m_count & 0x80000000)) {
    unsigned n = m_count & 0x3fffffff;
    Pool* pool = (Pool*)TlsGetValue(g_tls_index);
    pool->FreeBlock(m_buf, n * 4, 0x15);
  }
}
