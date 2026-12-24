// STATUS: MATCH Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Collects the numbers of the firing places of a squad that are free for a character or already his.
// NAME: gaia::Squad::CollectFreeFiringPlaces
#define _SECURE_SCL 0
#include <vector>

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct Table {
  char pad_0[0x260];
  std::vector<unsigned> handles;   // 0x260 (first at 0x264)
  void CollectUnusedIndices(Obj* exclude, std::vector<int>* out);
};

// FUNCTION: 005a7e00
void Table::CollectUnusedIndices(Obj* exclude, std::vector<int>* out) {
  std::vector<unsigned>::iterator end = handles.end();
  int i = 0;
  for (std::vector<unsigned>::iterator it = handles.begin(); it != end; ++it, ++i) {
    Obj* o = Resolve(&g_HandleTable[*it & 0xffff], *it);
    if (o == 0 || o == exclude)
      out->push_back(i);
  }
}
