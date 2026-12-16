// STATUS: 25.4% structure/calls/layout right; l (Lists*) spilled to the stack instead of living in ebp (frame 0x14 vs 0x10), shifting all offsets | improved from 23.6% by Resolve returns ((HandleEntry&)e).obj, the 00967180 fix (handle sweep)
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
  if (a == b) return ((HandleEntry&)e).obj;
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

inline bool HasItems(Lists* l) {
  return l != 0 && (l->aBegin != l->aEnd || l->bBegin != l->bEnd);
}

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
  Owner* o = (Owner*)Resolve(&g_HandleTable[ownerHandle & 0xffff], ownerHandle);
  Lists* l = (Lists*)Resolve(&g_HandleTable[o->listsHandle & 0xffff], o->listsHandle);
  if (!HasItems(l)) {
    Level_ProcessEntityList();
    return;
  }
  __declspec(align(8)) CacheIter it((Cache*)o->cache);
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
