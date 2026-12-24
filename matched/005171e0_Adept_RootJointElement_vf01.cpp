// STATUS: MATCH
// DOES: [Rendering] Loads a model with joints.
// NAME: Adept::RootJointElement::Load
struct Table;
extern Table* g_rootTable;  // 0x1279330
extern Table* g_jointTable;  // 0x1279334

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Elem {
  unsigned __int64 value;
  Elem() throw();                                    // 0x00409360
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct RefObj {
  char pad_0[0xc];
  long refs;
  void Destroy();                                   // 0x46d8c0
};
struct HandleEntry { RefObj* obj; volatile unsigned tag; };
extern HandleEntry g_HandleTable[];

struct HRef {
  unsigned h;
  HRef() throw();                          // 0x511750
  ~HRef() throw();                         // 0x4d2f30
  HRef& operator=(const HRef&);    // 0x49b540
  __forceinline void Release() {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    RefObj* o = q->obj; unsigned t = q->tag;
    // Snapshot both fields before checking the handle and releasing its reference.
    HandleEntry e;
    static_cast<volatile HandleEntry&>(e).obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) {
      RefObj* current = e.obj;
      if (current && InterlockedDecrement(&current->refs) == 0)
        current->Destroy();
    }
    h = 0;
  }
};

struct CreatedJoint {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10();
  virtual void Attach(void* owner);
};
CreatedJoint* ConstructJoint(Elem* id, Ctx* c, int n, Table* table); // 0x46e420
void Cache_FindOrCreatePush(Elem* id, int zero, void* owner, HRef* ref, void (*fn)(), void* arg); // 0x49ce70
void OnJointLoaded();              // 0x544620

namespace Adept {
struct JointElement {
  char pad_0[0x14];
  char arg_14[0x1f0 - 0x14];
  void vf01(Stream* s, const Id& id, Ctx* c); // 0x518510
};
struct RootJointElement : JointElement {
  Array<HRef> refs;
  Array<Elem> entries;
  char pad200[8];
  bool f208;
  HRef ref20c;
  Elem id210, id218, id220;
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 005171e0
void RootJointElement::vf01(Stream* s, const Id& id, Ctx* c)
{
  JointElement::vf01(s, Id(id, g_rootTable), c);
  if (c->count > 0) return;
  s->Read(&id218, 8);
  ConstructJoint(&id218, c, 4, g_jointTable)->Attach(this);
  if ((id.v & 0xfff00000) >= 0x500000)
    s->Read(&id220, 8);

  unsigned short n;
  s->Read(&n, 2);
  entries.Resize(n);
  refs.Resize(n);
  for (int i = 0; i < n; ++i) {
    s->Read(&entries.data[i], 8);
    refs.data[i].Release();
    if (entries.data[i].value != 0)
      Cache_FindOrCreatePush(&entries.data[i], 0, this, &refs.data[i], OnJointLoaded, arg_14);
  }
  s->Read(&id210, 8);
  ref20c.Release();
  if (id210.value != 0)
    Cache_FindOrCreatePush(&id210, 0, this, &ref20c, OnJointLoaded, arg_14);
  f208 = false;
}
}
