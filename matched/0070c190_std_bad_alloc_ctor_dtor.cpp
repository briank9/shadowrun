// STATUS: MATCH
// DOES: [Lights] Creates the manager of all lights.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);   // 0x4665d0
extern int g_Heap_1942e4c;

struct Obj330 {
  int data[0x330 / 4];
  Obj330();                                      // 0x70acf0
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, g_Heap_1942e4c);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p);
};

extern Obj330* g_Obj_1942c1c;

// FUNCTION: 0070c190
void CreateObj330() {
  g_Obj_1942c1c = new Obj330;
}
