// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Allocates an array and copies one 48 byte record from every item of the owner into it; returns the count.
// FUNCTION: 0096b0c0
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* DAT_011e86d8;
struct HeapTag { void* h; HeapTag(void* x) : h(x) {} };
inline void* operator new[](unsigned int n, HeapTag t) { void* p = Mem_AllocWithTlsHeap(n, t.h); if (!p) throw std::bad_alloc(); return p; }
inline void operator delete[](void*, HeapTag) {}
struct Info { int d[12]; void Assign(const Info& o); };       // 0x514b80
struct Item { char pad[0x150]; Info info; };
struct Owner { char pad_0[0x158]; Item** items; int count; int CopyInfos(Info** out); };
int Owner::CopyInfos(Info** out) {
  int n = count;
  *out = new (HeapTag(DAT_011e86d8)) Info[n];
  for (int i = 0; i < n; ++i) (*out)[i].Assign(items[i]->info);
  return n;
}
