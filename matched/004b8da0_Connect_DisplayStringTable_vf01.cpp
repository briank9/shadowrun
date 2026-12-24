// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Text] Loads a table of displayed texts from a file.
// NAME: Connect::DisplayStringTable::Load
// Connect::DisplayStringTable::vf01: serialization. Base load with the id mapped through the binary table, then
// for old records reads an Array<int>, the string-buffer length, allocates count wchar_t's and reads them.
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_012768f0;
extern void* DAT_01277b2c;

struct HeapTag { void* h; HeapTag(void* x) : h(x) {} };
inline void* operator new[](unsigned int n, HeapTag t)
{
    void* p = Mem_AllocWithTlsHeap(n, t.h);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void*, HeapTag) {}

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(int key, void* table); };
template<class T> struct Array { T* data; int capacity; };
Stream& operator>>(Stream& ar, Array<int>& a);   // 0x004b8a10

namespace Connect {
struct DisplayStringTableBase {
  void vf01(Stream* s, int id, Header* h);       // 0x0046d8a0
  char pad_0[0xc];
};
struct DisplayStringTable : DisplayStringTableBase {
  Array<int> f0c;      // +0x0c
  wchar_t* f14;        // +0x14
  int count;           // +0x18
  void vf01(Stream* s, int id, Header* h);
};

// FUNCTION: 004b8da0
void DisplayStringTable::vf01(Stream* s, int id, Header* h) {
  Finder f;
  DisplayStringTableBase::vf01(s, f.Table_FindIndexBinary(id, DAT_01277b2c), h);
  if (h->version <= 0) {
    *s >> f0c;
    s->Read(&count, 4);
    f14 = new (HeapTag(DAT_012768f0)) wchar_t[count];
    s->Read(f14, count * 2);
  }
}
}
