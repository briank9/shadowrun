// STATUS: MATCH
// DOES: [AI] Starts gathering a group of bots: gives all its squads the same goal and lets them fight on their own.
// NAME: sr::teamp_regroup::Enter
// sr::teamp_regroup::vf36: base update, then walk the owner's cached member list and regroup each member.
struct Obj;
struct Member { void SetMode(int m); };     // 0x84ad40
struct Cache { int x; };
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Member* Next();        // 0x480de0
    void Release();        // 0x480d20
};
struct Obj {
    char pad_0[0x8c];
    Cache cache;           // 0x8c
    void Assign(int slot, Member* m);          // 0x848070
};

struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace gaia { struct State_nullLower { char pad_0[0x40]; unsigned h; void vf36(); }; }

namespace sr {
struct teamp_regroup : gaia::State_nullLower {
  void vf36();
};

// FUNCTION: 0084edb0
void teamp_regroup::vf36()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  gaia::State_nullLower::vf36();
  __declspec(align(8)) CacheIter it(&o->cache);
  it.Reset();
  for (Member* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    e->SetMode(2);
    o->Assign(1, e);
  }
}
}
