// STATUS: MATCH
// DOES: [Camera] Switches a cut scene to another camera shot, hides the HUD and stops human players from acting.
// NAME: sr::srCinema::StartShot
struct Cache;
struct Obj;
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Tree { bool IsAncestorOf(void* o); };   // 0x488ca0
extern void* g_root;                            // 0x1957a30
struct Target { char pad_0[0xf9c]; int state; void ClearPendingFlag(); void SetPendingFlag(); };

struct Entry { char pad_0[8]; Tree* tree; char pad_c[0x110]; unsigned h; char pad_120[0x1c0]; unsigned h2; };
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

struct World { char pad_0[0x9c]; char cache[1]; };
extern World* g_world;

struct Player { char pad_0[0x233]; char flag; };

struct Obj {
  char pad_0[0x84];
  Player* player;
  void SetEntityGroupState(Player* next);
};

// FUNCTION: 008b0d90
void Obj::SetEntityGroupState(Player* next)
{
  Cache* c = (Cache*)g_world->cache;
  if (player != 0) {
    player->flag = 0;
    CacheIter it(c);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      if (e->tree->IsAncestorOf(g_root)) {
        ((Target*)ResolveMid(&g_HandleTable[e->h2 & 0xffff], e->h2))->ClearPendingFlag();
        Target* t = (Target*)ResolvePre(&g_HandleTable[e->h & 0xffff], e->h);
        if (t) t->state = 2;
      }
    }
  }
  player = next;
  if (player != 0) {
    player->flag = 1;
    CacheIter it(c);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      if (e->tree->IsAncestorOf(g_root)) {
        ((Target*)ResolveMid(&g_HandleTable[e->h2 & 0xffff], e->h2))->SetPendingFlag();
        Target* t = (Target*)ResolvePre(&g_HandleTable[e->h & 0xffff], e->h);
        if (t) t->state = 4;
      }
    }
  }

}
