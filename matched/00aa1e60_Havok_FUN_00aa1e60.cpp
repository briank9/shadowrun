// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Math] Reorders an array of floats: the even-numbered elements fill the first half of the output, the odd-numbered ones the second half.
// FILLER: the x ? x : x join on n is a no-code knob that loads n before the first call
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754
struct hkThreadMemory {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);
  virtual void onStackUnderflow(void* p);
  char pad_4[0x1c];
  char* m_stackCurrent;                                // +0x20
  char pad_24[4];
  char* m_stackBase;                                   // +0x28
  char* m_stackEnd;                                    // +0x2c
  static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  void deallocateChunk(void* p, int nbytes, int cls);  // 0xa49ce0
  __forceinline void* allocateStack(int nbytesin) {
    int nbytes = (nbytesin + 16) & ~15;
    void* current = m_stackCurrent;
    char* next = (char*)current + nbytes;
    if (next <= m_stackEnd) {
      m_stackCurrent = next;
    } else {
      current = onStackOverflow(nbytes);
    }
    return current;
  }
  __forceinline void deallocateStack(void* p) {
    m_stackCurrent = (char*)p;
    if (p == m_stackBase) onStackUnderflow(p);
  }
};
static __forceinline float* AllocStack(int n) { return (float*)hkThreadMemory::getInstance().allocateStack(n * sizeof(float)); }
static __forceinline void FreeStack(float* p) { hkThreadMemory::getInstance().deallocateStack(p); }
__forceinline void MemCpy4(void* dst, const void* src, int n) { int* d = (int*)dst; const int* s = (const int*)src; for (int i = 0; i < n; i++) d[i] = s[i]; }

template<class T> __forceinline T J_(T x) { return x ? x : x; }

// FUNCTION: 00aa1e60
void Deinterleave(const float* __restrict data, float* out, int n)
{
    float* tmp = AllocStack(J_(n)); // FILLER: see the header
    MemCpy4(tmp, data, n);
    n >>= 1;
    for (int i = 0; i < n; i++) { out[i] = tmp[2 * i]; out[i + n] = tmp[2 * i + 1]; }
    FreeStack(tmp);
}
