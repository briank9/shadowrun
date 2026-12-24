// STATUS: MATCH
// DOES: [AI] Hands the defence places of an area of the map to all squads of a group.
// NAME: sr::teamp_defend::AssignAreaPlaces
struct Owner;
struct Lists;
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

// Both lookups snapshot the same handle table. The compiler schedules their
// object stores differently, so each accessor qualifies its own local accesses.
__forceinline Owner* ResolveOwner(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  ((volatile HandleEntry&)e).tag = t;
  unsigned __int64 a = ((volatile HandleEntry&)e).tag;
  unsigned __int64 b = hh;
  if (a == b) return (Owner*)((volatile HandleEntry&)e).obj;
  return 0;
}

__forceinline Lists* ResolveLists(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  HandleEntry e;
  ((volatile HandleEntry&)e).obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = ((volatile HandleEntry&)e).tag;
  unsigned __int64 b = hh;
  if (a == b) return (Lists*)e.obj;
  return 0;
}

struct Item { int a, b, c; };
struct Entry {
  void ApplyA(Item* it);    // 0x84e260
  void ApplyB(Item* it);    // 0x84e320
};

struct Cache;
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();          // 0x480c70
  Entry* Next();         // 0x480de0
  void Release();        // 0x480d20
};

struct Lists {
  char pad_0[0x2c];
  Item* bBegin;   // +0x2c
  Item* bEnd;     // +0x30
  char pad_34[8];
  Item* aBegin;   // +0x3c
  Item* aEnd;     // +0x40
};

struct Owner {
  char pad_0[0x8c];
  char cache[0x24c - 0x8c];
  unsigned listsHandle;   // +0x24c
};

struct Scene {
  char pad_0[0x40];
  unsigned ownerHandle;   // +0x40
  void Level_ProcessEntityList();   // 0x84ddd0
  void ClearEntryLists();
};

// FUNCTION: 0084e440
void Scene::ClearEntryLists() {
  Owner* o = ResolveOwner(&g_HandleTable[ownerHandle & 0xffff], ownerHandle);
  Lists* l = ResolveLists(&g_HandleTable[o->listsHandle & 0xffff], o->listsHandle);
  if (!l) {
    Level_ProcessEntityList();
    return;
  }
  if (l->aBegin == l->aEnd && l->bBegin == l->bEnd) {
    Level_ProcessEntityList();
    return;
  }
  CacheIter it((Cache*)o->cache);
  it.Reset();
  Entry* e = it.Next();
  while (e) {
    it.Release();
    Item* end = l->aEnd;
    for (Item* p = l->aBegin; p != end; ++p) e->ApplyA(p);
    end = l->bEnd;
    for (Item* p = l->bBegin; p != end; ++p) e->ApplyB(p);
    e = it.Next();
  }
}
