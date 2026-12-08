// STATUS: 98.1% sign test emitted as jl instead of js (same length); call and import rows masked-equal
// Obj_FreeTlsBuffer: when the count is non-negative, frees the buffer into this thread's pool.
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

// FUNCTION: 00505f20
void TlsBuf::FreeTlsBuffer() {
  if (m_count >= 0) {
    unsigned n = m_count & 0x3fffffff;
    Pool* pool = (Pool*)TlsGetValue(g_tls_index);
    pool->FreeBlock(m_buf, n * 4, 0x15);
  }
}
