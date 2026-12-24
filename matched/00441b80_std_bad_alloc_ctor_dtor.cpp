// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Creates the list of the statistics screen with 16 empty rows.
// NAME: CStatsList::CStatsList
#include <new>
extern void *g_heap;
void *__stdcall Mem_AllocWithTlsHeap(unsigned size, void *heap);
struct StatsBase {
  virtual void reset();
  int count;
  int index;
  void *data;
  StatsBase() : count(0), data(0) {}
};
struct CStatsList : StatsBase {
  virtual void reset();
  CStatsList();
};

// FUNCTION: 00441b80
CStatsList::CStatsList() {
  index = 0;
  void *p = Mem_AllocWithTlsHeap(0x1a700, g_heap);
  if (!p)
    throw std::bad_alloc();
  data = p;
}
