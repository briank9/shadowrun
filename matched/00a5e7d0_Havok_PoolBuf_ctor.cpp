// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Memory] Constructor of a working array of 12-byte entries in the stack memory of the thread.
// NAME: HkStackBuffer_ctor
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkTlsIndex;
struct HkThreadMem {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* Slow(unsigned sz);
};
struct HkTmBase { char pad[0x20]; char* cur; char pad2[8]; char* end; };
struct HkBuf {
  void* p;
  HkBuf(unsigned n, int);
};
// FUNCTION: 00a5e7d0
HkBuf::HkBuf(unsigned n, int) {
  HkTmBase* tm = (HkTmBase*)TlsGetValue(g_hkTlsIndex);
  unsigned sz = (12 * n + 0x10) & ~0xfu;
  char* q = tm->cur;
  char* nc = q + sz;
  if (nc <= tm->end) { tm->cur = nc; p = q; }
  else p = ((HkThreadMem*)tm)->Slow(sz);
}
