// STATUS: MATCH
// DOES: [Memory] Constructor of a working buffer in the stack memory of the thread.
// NAME: HkStackBuffer_ctorBytesB_00b1e310
extern void* g_heap_00b1e310;
__declspec(dllimport) struct Heap_00b1e310* __stdcall HeapAcquire_00b1e310(void* g);
struct Heap_00b1e310 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual unsigned* Slow(unsigned n);
  char pad_4[0x20 - 4];
  unsigned cur;
  unsigned pad_24[2];
  unsigned limit;
};
struct Obj_00b1e310 {
  unsigned first;
  Obj_00b1e310* Make(unsigned n, unsigned unused);
};
// FUNCTION: 00b1e310
Obj_00b1e310* Obj_00b1e310::Make(unsigned n, unsigned unused) {
  Heap_00b1e310* h = HeapAcquire_00b1e310(g_heap_00b1e310);
  unsigned sz = (n + 0x10) & ~0xfu;
  unsigned old = h->cur;
  unsigned nw = old + sz;
  if (nw <= h->limit) {
    h->cur = nw;
    first = old;
    return this;
  }
  first = (unsigned)h->Slow(sz);
  return this;
}
