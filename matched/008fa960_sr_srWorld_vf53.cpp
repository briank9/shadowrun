// STATUS: MATCH
// DOES: [Effects] Creates an emitter that the map data places in the world.
// NAME: sr::srWorld::CreatePlacedEmitter
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct ClassInfo;
extern ClassInfo* g_01959530;
struct TypeNode { bool IsA(ClassInfo* c); };   // 0x488ca0
struct Record { int pad_0[2]; TypeNode* type; };

namespace sr {
struct srEmitter {
  static srEmitter* Create(int n);   // 0x7f73d0
  void CopyFrom(Record* r);          // 0x7f6f40
};
}
struct EmitterList { void Insert(sr::srEmitter* e); };   // 0x8fa6c0

namespace gaia {
struct gaiaWorld {
  virtual void* vf53(Record* r, int a);   // 0x593e60
};
}
namespace sr {
struct srWorld : gaia::gaiaWorld {
  char pad_4[0x1b8 - 4];
  EmitterList emitters;        // +0x1b8
  char pad_1bc[0x1c8 - 0x1bc];
  _CRITICAL_SECTION cs;        // +0x1c8
  virtual void* vf53(Record* r, int a);
};

// FUNCTION: 008fa960
void* srWorld::vf53(Record* r, int a)
{
  if (r->type->IsA(g_01959530)) {
    srEmitter* e = srEmitter::Create(4);
    e->CopyFrom(r);
    ScopedLock lock(&cs);
    emitters.Insert(e);
    return e;
  }
  return gaia::gaiaWorld::vf53(r, a);
}
}
