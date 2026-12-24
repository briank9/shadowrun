// STATUS: MATCH
// DOES: [Lights] Clears the names of all lights in one light map page or in all, so that their baked shadow masks are no longer used.
// NAME: sr::srLightManager::ClearAllLightNames
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct WS {
  char* s;
  WS& operator=(const wchar_t* p);   // 0x467860
};

struct Layer {           // 0x40 bytes
  char pad_0[0x10];
  WS* names;
  int count;
  char pad_18[0x20];
  int* vals;
  char pad_3c[4];
};
struct Scene {
  char pad_0[0xc];
  Layer* layers;
  int count;
};
template<class T> inline T Tn(T x) { return x ? x : x; }
struct HandleEntry { Scene* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                 // 0x011e8cf0

__forceinline Scene* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Scene* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Obj {
  void FreeEntryArrayIfSet();   // 0x54f040
  void ResetEntry(int idx);     // 0x548140
};

namespace sr {
struct srLightManager {
  char pad_4[0xcc];
  unsigned hScene;              // 0xd0
  char pad_d4[0x198];
  _CRITICAL_SECTION cs;         // 0x26c
  char pad_284[0x4c];
  int objCount;                 // 0x2d0
  int pad_2d4;
  Obj** objs;                   // 0x2d8
  virtual void vf2C(int idx);
};

// FUNCTION: 006feba0
void srLightManager::vf2C(int idx) {
  int ri = Tn(idx);
  bool all = ri == -1;
  Scene* s = Resolve(&g_HandleTable[hScene & 0xffff], hScene);
  int i = 0;
  int n = s->count;
  if (n > 0) {
    do {
      if (all || i == ri) {
        Layer* l = &s->layers[i];
        for (int j = 0; j < l->count; j++) {
          l->names[j] = L"";
          int* v = &l->vals[j];
          *v = 0;
        }
      }
      i++;
    } while (i < s->count);
  }
  ScopedLock lock(&cs);
  for (int k = 0; k < objCount; k++) {
    if (all) objs[k]->FreeEntryArrayIfSet();
    else objs[k]->ResetEntry(idx);
  }
}
}
