// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Creates the empty global list of packages that must not be opened.
// NAME: PackageBlockList_Init
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
extern void* g_heap;

struct Vector {
  int allocator;
  int* first;
  int* last;
  int* end;
  Vector() throw() : first(0), last(0), end(0) {}
  static void* operator new(unsigned size) {
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (!p) throw std::bad_alloc();
    return p;
  }
};
extern Vector* g_vector;

// FUNCTION: 00484470
void InitVector() {
  g_vector = new Vector;
}
