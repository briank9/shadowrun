// STATUS: MATCH
// DOES: [AI] Finds the nearest object of a kind within 50 metres of the character.
// NAME: AI_FindNearestObject
// Handle_FindNearestByDist: scans vector #i of 20-byte {handle,...,dist} entries for the smallest dist below 2500
// and returns its resolved object (global handle table, volatile entry copy, 64-bit tag compare).
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Entry { unsigned handle; int pad_4[3]; float dist; };
struct EntryVec {
  int alloc;
  Entry* first;
  Entry* last;
  Entry* end_;
  unsigned size() const { return first == 0 ? 0 : last - first; }
  Entry* begin() { return first; }
  Entry* end() { return last; }
};
struct Finder {
  char pad_0[0x2b8];
  EntryVec lists[1];
  Obj* FindNearest(int i);
};

// FUNCTION: 00953540
Obj* Finder::FindNearest(int i) {
  if (lists[i].size() == 0) return 0;
  float best = 2500.0f;
  Obj* r = 0;
  Entry* e = lists[i].end();
  for (Entry* it = lists[i].begin(); it != e; ++it) {
    if (best > it->dist) {
      best = it->dist;
      r = Resolve(&g_HandleTable[it->handle & 0xffff], it->handle);
    }
  }
  return r;
}
