// STATUS: 34.2% only ebx/ebp swapped (group ptr vs zero high-dword); 50+ shape/order/accessor/LTCG variants tried
// Slots_CountValidEntries: for slot group i (array at +0x86c, count +0x870), count the handles that still resolve.
struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Group { unsigned* handles; int count; };

struct Slots {
  char pad_0[0x86c];
  Group* groups;                                       // +0x86c
  int numGroups;                                       // +0x870
  int CountValidEntries(int i);
};

// FUNCTION: 00940f80
int Slots::CountValidEntries(int i) {
  int j = 0;
  if (i < 0 || i >= numGroups) return 0;
  Group* g = &groups[i];
  int n = g->count;
  int c = 0;
  for (; j < n; j++) {
    unsigned* ph = &g->handles[j];
    if (Resolve(&g_HandleTable[*ph & 0xffff], *ph) != 0) c++;
  }
  return c;
}
