// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Magic] Takes a removed Strangle crystal off the list that limits how many a team may have.
// NAME: StrangleLimit_Remove
#define _SECURE_SCL 0
#include <vector>
struct Target { int pad[0x314 / 4]; unsigned h; };
struct Other { int pad[0x80 / 4]; int key; };

struct Slot {
  int pad[4];
  int key;     // +0x10
  int count;   // +0x14
  bool Table_FindByHandle16(Target* t);
  void Pool_ReleaseNodeByKey(Target* t);
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Owner {
  int pad[0x15c / 4];
  std::vector<Slot*> slots;   // +0x15c
  void Class_ReleaseMatchingEntry(Target* t, Other* o);
};

__forceinline void Release(std::vector<Slot*>& v, int i, Target* t) {
  v[i]->Pool_ReleaseNodeByKey(t);
  --v[i]->count;
}
// FUNCTION: 00720700
void Owner::Class_ReleaseMatchingEntry(Target* t, Other* o)
{
  if (Resolve(&g_HandleTable[t->h & 0xffff], t->h) == 0) return;
  int n = (int)slots.size();
  for (int i = 0; i < n; ++i) {
    Slot* s = slots[i];
    if (s->key == o->key) {
      if (slots[i]->Table_FindByHandle16(t)) {
        Release(slots, i, t);
      }
      break;
    }
  }
}
