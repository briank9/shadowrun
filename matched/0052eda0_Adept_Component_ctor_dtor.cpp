// STATUS: MATCH
// DOES: [Objects] Creates an empty part of an object.
// NAME: Adept::Component::Component
// Adept::Component ctor: base Receiver(a), a handle reference member (+0x1c, has a dtor -> EH state 1) and two
// cleared fields, then releases whatever the handle references (InterlockedDecrement on +0xc, Destroy at zero).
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
  ~HRef();
  __forceinline void Release() {
    RefObj* p = Resolve(&g_HandleTable[h & 0xffff], h);
    if (p != 0 && InterlockedDecrement(&p->refs) == 0) p->Destroy();
    h = 0;
  }
};

struct Receiver {
  char pad_4[0x18];
  Receiver(int a);                                  // 0x4f08d0
  virtual ~Receiver();
};

namespace Adept {
struct Component : Receiver {
  HRef ref;
  int field_20;
  int field_24;
  Component(int a);
};

// FUNCTION: 0052eda0
Component::Component(int a) : Receiver(a), field_20(0), field_24(0) {
  ref.Release();
}
}
