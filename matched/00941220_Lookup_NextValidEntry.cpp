// STATUS: MATCH
// DOES: [Weapons] Finds a free place for one more thing to throw in a given group, or returns 7.
// NAME: sr::Biped::FindFreeThrowableSlot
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

struct Clock { char pad_0[0x30]; double now; };
extern Clock* DAT_0126deec;

struct HList { unsigned* data; int count; };

struct Lookup {
  char pad_0[0x86c];
  HList* lists;      // +0x86c
  int numLists;      // +0x870
  char pad_874[0xc];
  double stamp;      // +0x880
  int* next;         // +0x888
  char Lookup_NextValidEntry(int idx, bool consume);
};

// FUNCTION: 00941220
char Lookup::Lookup_NextValidEntry(int idx, bool consume)
{
  int n = numLists;
  if (idx < 0 || idx >= n)
    return 7;
  HList* l = &lists[idx];
  double t = DAT_0126deec->now;
  int cnt = l->count;
  if (t != stamp) {
    for (int k = 0; k < n; k++)
      next[k] = 0;
    stamp = t;
  }
  for (int i = next[idx]; i < cnt; i++) {
    unsigned* ph = &l->data[i];
    if (!Resolve(&g_HandleTable[*ph & 0xffff], *ph)) {
      if (consume)
        next[idx] = i + 1;
      return (char)i;
    }
  }
  return 7;
}
