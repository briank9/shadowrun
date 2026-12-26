// STATUS: MATCH
// DOES: [Core] Gets the memory for the buffer of a buffered reader and marks it as empty.
// NAME: hkBufferedStream_InitBuffer
struct HeapIf {
  virtual void* Alloc(unsigned int size, unsigned int tag, unsigned int align);
};
extern "C" __declspec(dllimport) HeapIf* __stdcall Imp_GetHeap(void* h);
extern void* g_havok_heap;
struct Buf {
  void* mem;
  unsigned int z0;
  unsigned int z1;
  unsigned int tag;
  int m1;
  int m2;
  // FUNCTION: 00a4f860
  Buf* __thiscall Init(unsigned int a1);
};
Buf* Buf::Init(unsigned int a1) {
  HeapIf* h = Imp_GetHeap(g_havok_heap);
  mem = h->Alloc(0x40, a1, 0x18);
  z0 = 0;
  z1 = 0;
  tag = a1;
  m1 = -1;
  m2 = -1;
  return this;
}
