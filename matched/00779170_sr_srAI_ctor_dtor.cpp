// STATUS: MATCH
// DOES: [AI] Destroys the AI of a character and releases its load-out preference and dialogue.
// NAME: sr::srAI::~srAI
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct IObj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();
};

struct HandleEntry { IObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline IObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  IObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct NodeList { int a, b, c, d; ~NodeList(); };   // 0x480fc0
struct Vec {
  void* first; void* last; void* end;
  ~Vec() {
    if (first) Mem_FreeOrRelease(first, g_heap);
    first = 0; last = 0; end = 0;
  }
};
struct WS {
  char* s;
  long* Rc() const { return (long*)(s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
  ~WS() {
    if (s != 0) {
      if (InterlockedDecrement(Rc()) == 0) Free(Rc());
    }
  }
};

struct Orders { void Release(int slot); };            // 0x8a3d40
Orders* Global_GetOrders();                           // 0x8a3160
extern unsigned __int64 g_nullId;                     // 0x1277b08

namespace gaia {
struct MoverAI {
  virtual ~MoverAI();                                 // 0x5c46a0
  char pad_4[0x300];
  void FreeMatching();                                // 0x4f0300
};
}

namespace sr {
struct srAI : gaia::MoverAI {
  int slot;                 // +0x304
  char pad_308[0x38];
  IObj* obj;                // +0x340
  int pad_344;
  Vec v348;                 // +0x348
  int pad_354;
  unsigned __int64 id;      // +0x358
  char pad_360[0x8c];
  Vec v3ec;                 // +0x3ec
  int pad_3f8[2];
  Vec v400;                 // +0x400
  char pad_40c[0x20];
  Vec v42c;                 // +0x42c
  WS name;                  // +0x438
  int pad_43c[3];
  unsigned handle;          // +0x448
  char pad_44c[0x48];
  NodeList list;            // +0x494
  virtual ~srAI();
};

// FUNCTION: 00779170
srAI::~srAI()
{
  if (obj) {
    obj->Release();
    obj = 0;
    id = g_nullId;
  }
  IObj* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (o) o->Release();
  Global_GetOrders()->Release(slot);
  FreeMatching();
}
}
