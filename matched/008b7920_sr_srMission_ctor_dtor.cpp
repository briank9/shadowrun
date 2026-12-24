// STATUS: MATCH
// DOES: [Map] Destroys the data of a map.
// NAME: sr::srMission::~srMission
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

namespace Connect {
struct NodeCache { int x; ~NodeCache(); };
}

struct IObj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();
};

struct NodeList { int a, b, c, d; ~NodeList(); };   // 0x480fc0
struct Buf { void* p; int a, b; ~Buf() { if (p) Mem_FreeOrRelease(p, g_heap); } };
struct Vec {
  void* first; void* last; void* end;
  ~Vec() {
    if (first) Mem_FreeOrRelease(first, g_heap);
    first = 0; last = 0; end = 0;
  }
};

namespace gaia {
struct CSoundArea {
  virtual ~CSoundArea();
  char pad_4[0x1bc];
};
}

namespace sr {
struct srMission : gaia::CSoundArea {
  NodeList list;            // +0x1c0
  Buf buf;                  // +0x1d0
  Vec vec;                  // +0x1dc
  Connect::NodeCache* cache; // +0x1e8
  IObj* obj;                // +0x1ec
  virtual ~srMission();
};

// FUNCTION: 008b7920
srMission::~srMission()
{
  Connect::NodeCache* c = cache;
  if (c) {
    c->~NodeCache();
    Mem_FreeOrRelease(c, g_heap);
  }
  if (obj) obj->Release();
}
}
