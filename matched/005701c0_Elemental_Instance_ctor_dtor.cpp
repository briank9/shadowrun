// STATUS: MATCH
// DOES: [Core] Creates an object that places a shape in the world, still without a shape.
// NAME: Elemental::Instance::Instance
// Elemental::Instance ctor: base (0x565850, arg), a handle reference member at +0x150 (dtor 0x4d2f30), released at once.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct RefObj {
  char pad_0[0xc];
  long refs;
  void Destroy();                                   // 0x46d8c0
};
struct HandleEntry { RefObj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];                 // 0x011e8cf0

__forceinline RefObj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  RefObj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct HRef {
  unsigned h;
  HRef() : h(0) {}
  ~HRef();                                          // 0x4d2f30
  __forceinline void Release() {
    RefObj* p = Resolve(&g_HandleTable[h & 0xffff], h);
    if (p != 0 && InterlockedDecrement(&p->refs) == 0) p->Destroy();
    h = 0;
  }
};

namespace Elemental {
struct InstanceBase {
  InstanceBase(int a);                              // 0x565850
  virtual ~InstanceBase();                          // 0x565ae0
  char pad_4[0x14c];
};

struct Instance : InstanceBase {
  HRef ref;
  Instance(int a);
  virtual ~Instance();
};

// FUNCTION: 005701c0
Instance::Instance(int a) : InstanceBase(a) {
  ref.Release();
}
}
