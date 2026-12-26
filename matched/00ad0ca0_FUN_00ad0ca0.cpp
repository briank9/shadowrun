// STATUS: MATCH
// DOES: [Memory] Constructor of a working buffer with a number of bytes in the stack memory of the thread.
// NAME: HkStackBuffer_ctorBytes_00ad0ca0
extern void* g_heap_00ad0ca0;
__declspec(dllimport) struct Heap_00ad0ca0* __stdcall HeapAcquire_00ad0ca0(void* g);
struct Heap_00ad0ca0 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual unsigned* Slow(unsigned n);
  char pad_4[0x20 - 4];
  unsigned cur;
  unsigned pad_24[2];
  unsigned limit;
};
struct Obj_00ad0ca0 {
  unsigned first;
  Obj_00ad0ca0* Make(unsigned n, unsigned unused);
};
// FUNCTION: 00ad0ca0
Obj_00ad0ca0* Obj_00ad0ca0::Make(unsigned n, unsigned unused) {
  Heap_00ad0ca0* h = HeapAcquire_00ad0ca0(g_heap_00ad0ca0);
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
