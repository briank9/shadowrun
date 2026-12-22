// STATUS: 74.5% - handle copy written with volatile only on the accesses that need it (resolver form of matched siblings); unneeded volatile removed; structure/stack layout exact; original keeps constant 0 in ebx for the whole function (found=0, pos=0, cmp edi/esi/[found],ebx), ours uses immediates/test and xor ebx only in the 2nd handle compare
struct Cache;
struct Obj;
struct Entry { char pad_0[0x11c]; unsigned h; };
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

struct Unit;
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolvePre(HandleEntry* p, unsigned h) { volatile HandleEntry* q = p;
  void* o = q->obj;
  unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  void* r = 0;
  if (a == b) r = e.obj;
  return r;
}
__forceinline void* ResolveMid(HandleEntry* p, unsigned h) { volatile HandleEntry* q = p;
  void* o = q->obj;
  unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  void* r = 0;
  if (a == b) r = e.obj;
  return r;
}

struct Unit {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26();
  virtual bool IsSettled();     // 0x9c
  int pad_4[6];
  unsigned h;                   // +0x1c
  bool IsValueBelowThreshold(void* o);   // 0x8dc7e0
};

struct Mgr { char pad_0[0x1c]; char cache[1]; };
struct Key { int v; Key(const Key& o) : v(o.v) {} Key() {} };

struct Scanner {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
  virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
  virtual void v30(); virtual void v31();
  virtual Key GetKey();          // +0xc8
  Mgr* Lookup(const Key& k);     // 0x4e7010
  Entry* FindUniqueActive();
};

// FUNCTION: 007696b0
Entry* Scanner::FindUniqueActive()
{
  Key k = GetKey();
  Entry* found = 0;
  __declspec(align(8)) CacheIter it((Cache*)Lookup(k)->cache);
  it.Reset();
  for (Entry* e = it.Next(); e != 0; e = it.Next()) {
    it.Release();
    Unit* u = (Unit*)ResolveMid(&g_HandleTable[e->h & 0xffff], e->h);
    if (u) {
      if (!u->IsValueBelowThreshold(ResolveMid(&g_HandleTable[u->h & 0xffff], u->h)) && !u->IsSettled()) {
        if (found) { found = 0; break; }
        found = e;
      }
    }
  }
  return found;
}
