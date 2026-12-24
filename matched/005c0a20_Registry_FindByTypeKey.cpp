// STATUS: MATCH
// DOES: [AI] Finds what an AI knows about a given character, if asked also among the ones it has not become aware of.
// NAME: gaia::MoverAI::FindThreat
struct Obj;
struct Item { char pad[0x1c]; unsigned handle; };
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  unsigned hh = h;
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Registry {
  char pad_0[0x22c];
  Item** listA; Item** listAEnd;   // 0x22c
  int pad_234[2];
  Item** listB; Item** listBEnd;   // 0x23c
  Item* FindByTypeKey(Obj* key, bool both);
};

// FUNCTION: 005c0a20
Item* Registry::FindByTypeKey(Obj* key, bool both) {
  for (Item** it = listA; it != listAEnd; ++it) {
    unsigned h = (*it)->handle;
    if (Resolve(&g_HandleTable[h & 0xffff], h) == key) return *it;
  }
  if (both) {
    for (Item** it = listB; it != listBEnd; ++it) {
      unsigned h = (*it)->handle;
      if (Resolve(&g_HandleTable[h & 0xffff], h) == key) return *it;
    }
  }
  return 0;
}
