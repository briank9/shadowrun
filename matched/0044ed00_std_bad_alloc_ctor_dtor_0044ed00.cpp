// STATUS: MATCH twin of 00441b80
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Creates a team list of the scoreboard with 16 empty rows.
// NAME: XUI::CSRScoreBoardList::CSRScoreBoardList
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

// FUNCTION: 0044ed00
CStatsList::CStatsList() {
  index = 0;
  void *p = Mem_AllocWithTlsHeap(0x1a700, g_heap);
  if (!p)
    throw std::bad_alloc();
  data = p;
}
