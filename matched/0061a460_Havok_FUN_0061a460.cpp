// STATUS: MATCH (automatch: twin of 00505f20)
// DOES: [Physics] Destroys a Havok array of 4-byte entries: gives its memory back to the memory object of the thread, unless the array does not own it.
// Havok_FUN_0061a460: when the count is non-negative, frees the buffer into this thread's pool.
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

// FUNCTION: 0061a460
void TlsBuf::FreeTlsBuffer() {
  if (!(m_count & 0x80000000)) {
    unsigned n = m_count & 0x3fffffff;
    Pool* pool = (Pool*)TlsGetValue(g_tls_index);
    pool->FreeBlock(m_buf, n * 4, 0x15);
  }
}
