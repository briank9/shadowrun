// STATUS: 21.5% logic/calls/branches right; original frees ebp in the and-esp frame (push ebp after ebx, this in ebp, best in ebx) - same unsolved frame as 00844260; ours spills best. Original also keeps the `if (e)` test before h10 = e->h4 (ours folds it)
struct Obj;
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

struct Id {
  int lo, hi;
  bool operator==(const Id& o) const { return lo == o.lo && hi == o.hi; }
};
struct DA { char pad_0[0x48]; };
struct DB { Id id; };
struct Desc : DA, DB {
  void CopyFrom(const Desc* o);                          // 0x412680
};
inline const DB* AsB(const Desc* p) { return p; }

struct H {
  unsigned h;
  Obj* Resolve();                                        // 0x71ea70
  int Valid();                                           // 0x71eac0
};

struct Obj {
  char pad_0[0x80];
  int f80;
};
struct Owner {
  char pad_0[0x128];
  int f128;
  void SetActiveTarget(Obj* t);                          // 0x77cd70
};

struct Entry {
  int f0;
  H h4;
  char pad_8[8];
  Desc d;                                                // +0x10
  char pad_60[0x11c - 0x60];
  H h11c;                                                // +0x11c
};

struct Cache;
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();                                          // 0x480c70
  Entry* Next();                                         // 0x480de0
  void Release();                                        // 0x480d20
};
struct World { char pad_0[0x9c]; char cache[4]; };
extern World* g_world;                                   // 0x1279074

struct Ai {
  char pad_0[0xc];
  unsigned hOwner;                                       // +0xc
  H h10;                                                 // +0x10
  int f14;
  Desc d;                                                // +0x18 (id at +0x60)
  char pad_[0x158 - 0x68];
  float f158;
  char pad_15c[0x1b8 - 0x15c];
  float f1b8;
  float f1bc;
  void ApplyConnectParams(Obj* t);                       // 0x8f44a0
  void UpdateCamera();                                   // 0x8f9080
  __forceinline void SetH(Entry* e) { if (e) h10.h = e->h4.h; else h10.h = 0; }
  void FindMatchingTarget();
};

// FUNCTION: 008f4950
void Ai::FindMatchingTarget() {
  Owner* owner = (Owner*)Resolve(&g_HandleTable[hOwner & 0xffff], hOwner);
  Entry* best = 0;
  bool found = false;
  bool alt = false;
  if (d.id.lo == 0 && d.id.hi == (int)0x80000000)
    found = true;
  f1bc = f1b8 + 1.0;
  f158 = 1.0f;
  Obj* t;
  Entry* e;
  __declspec(align(8)) CacheIter it((Cache*)g_world->cache);
  {
    it.Reset();
    for (e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      if (!found) {
        if (e->d.id == AsB(&d)->id)
          found = true;
      } else {
        t = Resolve(&g_HandleTable[e->h11c.h & 0xffff], e->h11c.h);
        if (t != 0) {
          if (best == 0)
            best = e;
          if (t->f80 == owner->f128) {
            d.id = AsB(&e->d)->id;
            *((char*)this + 0x1c) = 0;
            SetH(e);
            owner->SetActiveTarget(t);
            goto apply;
          }
          if (!alt) {
            alt = true;
            best = e;
          }
        }
      }
    }
    it.Reset();
    for (e = it.Next(); e != 0; e = it.Next()) {
      it.Release();
      t = Resolve(&g_HandleTable[e->h11c.h & 0xffff], e->h11c.h);
      if (t != 0) {
        if (best == 0)
          best = e;
        if (t->f80 == owner->f128) {
          d.CopyFrom(&e->d);
          SetH(e);
          owner->SetActiveTarget(t);
          goto apply;
        }
        if (!alt) {
          alt = true;
          best = e;
        }
      }
      if (e->d.id == AsB(&d)->id)
        break;
    }
  }
  if (best)
    d.CopyFrom(&best->d);
  else {
    d.id.lo = 0;
    d.id.hi = 0x80000000;
  }
  if (best) {
    h10.h = best->h4.h;
    t = best->h11c.Resolve();
  } else {
    h10.h = 0;
    t = 0;
  }
  owner->SetActiveTarget(t);
  if (!h10.Valid())
    return;
  t = best->h11c.Resolve();
apply:
  ApplyConnectParams(t);
  UpdateCamera();
}
