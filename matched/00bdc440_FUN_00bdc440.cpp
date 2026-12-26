// STATUS: MATCH
// DOES: [Memory] Constructor of a working buffer with a number of bytes in the stack memory of the thread.
// NAME: HkStackBuffer_ctorBytes_00bdc440
extern void* g_heap_00bdc440;
__declspec(dllimport) struct Heap_00bdc440* __stdcall HeapAcquire_00bdc440(void* g);
struct Heap_00bdc440 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual unsigned* Slow(unsigned n);
  char pad_4[0x20 - 4];
  unsigned cur;
  unsigned pad_24[2];
  unsigned limit;
};
struct Obj_00bdc440 {
  unsigned first;
  Obj_00bdc440* Make(unsigned n, unsigned unused);
};
// FUNCTION: 00bdc440
Obj_00bdc440* Obj_00bdc440::Make(unsigned n, unsigned unused) {
  Heap_00bdc440* h = HeapAcquire_00bdc440(g_heap_00bdc440);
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
