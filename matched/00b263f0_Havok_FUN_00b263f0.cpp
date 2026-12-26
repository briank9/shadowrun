// STATUS: MATCH
// DOES: [Memory] Gets room for a number of 16-byte entries from the stack memory of the thread.
// NAME: HkStack_AllocVectors_00b263f0
// Havok-style per-thread bump allocator: TlsGetValue(g_tls) gives the thread heap; allocate (n+1)*16 bytes from its
// cursor (+0x20) if it fits below the end (+0x2c); otherwise the heap's virtual slot 5 handles the request.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tls_b263f0;
struct Heap {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void* Grow(unsigned sz);
  int pad[7];
  char* cur;
  int pad2[2];
  char* end;
};
// FUNCTION: 00b263f0
void* Alloc_b263f0(unsigned n) {
  Heap* h = (Heap*)TlsGetValue(g_tls_b263f0);
  unsigned sz = ((n + 1) << 4) & ~15u;
  char* old = h->cur;
  char* nw = old + sz;
  if (nw <= h->end) {
    h->cur = nw;
    return old;
  }
  return h->Grow(sz);
}
