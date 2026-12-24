// STATUS: MATCH
// DOES: [Files] Saves the game world with its objects.
// NAME: gaia::gaiaWorld::Save
struct _CRITICAL_SECTION { int d[6]; long count; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Lock {
  _CRITICAL_SECTION* cs;
  Lock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); InterlockedIncrement(&c->count); }
  ~Lock() { InterlockedDecrement(&cs->count); LeaveCriticalSection(cs); }
};

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info { char pad_0[0xc]; int version; };
struct Settings { char pad_0[0x20]; char enabled; };
extern Settings* g_settings;

struct Obj { void Write(Stream* s, Info* info); };

struct Cache {
  int CountValid();       // 0x4ec980
};
struct CacheIter {
  Cache* cache;
  int pos;
  CacheIter(Cache* c) : cache(c), pos(0) {}
  void Reset();           // 0x4ecc10
  Obj* Next();            // 0x4ecb40
  void Release();         // 0x4f2dd0
};

struct Base {
  void vf02(Stream* s, Info* info);
};

namespace gaia {
struct gaiaWorld : Base {
  char pad_0[0xdc];
  Cache cache;                     // 0xdc
  char pad_dd[0xec - 0xdd];
  _CRITICAL_SECTION cs;            // 0xec
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00593d50
void gaiaWorld::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0 && g_settings->enabled) {
    Lock lock(&cs);
    int n = cache.CountValid();
    s->Serialize(&n, 4);
    __declspec(align(8)) CacheIter it(&cache);
    it.Reset();
    for (Obj* o = it.Next(); o != 0; o = it.Next()) {
      it.Release();
      o->Write(s, info);
    }
  }
}
}
