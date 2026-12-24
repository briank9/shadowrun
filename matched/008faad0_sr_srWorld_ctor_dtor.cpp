// STATUS: MATCH
// DOES: [Map] Destroys the world.
// NAME: sr::srWorld::~srWorld
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* cs);

struct Obj { void Release(); };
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

struct ListBase {
  int d[4];
  ~ListBase();
};

struct LockedList : ListBase {
  int cs[6];
  ~LockedList() { DeleteCriticalSection(cs); }
};

namespace gaia {
struct gaiaWorld {
  virtual ~gaiaWorld();
  char pad_4[0x98];
  unsigned h;   // +0x9c
};
}

namespace sr {
struct srWorld : gaia::gaiaWorld {
  char pad_a0[0x118];
  LockedList list;   // +0x1b8
  virtual ~srWorld();
  void Shutdown();
};

// FUNCTION: 008faad0
srWorld::~srWorld()
{
  Resolve(&g_HandleTable[h & 0xffff], h)->Release();
  Shutdown();
}
}
