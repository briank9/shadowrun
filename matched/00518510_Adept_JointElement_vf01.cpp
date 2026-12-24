// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Loads a joint with its attachment points and the joints below it.
// NAME: Adept::JointElement::Load
// Adept::JointElement::vf01 (load): base load with the table index, then (record count <= 0) release the
// ptr at +0x180, read fields, read two counted lists of created objects (+0x1d4 via vf0E, +0x1c8 into the
// first free slot + CopyLinkFields), then +0x1dc = 1.0f, +0x1d0 = 0.
#include <new>
struct Table;
extern Table* DAT_01279334;
extern int DAT_01279400;

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern void* g_tlsHeap;                               // 0x011e86e0 (value)
struct TlsHeap {}; static TlsHeap g_tls;
inline void* operator new[](unsigned int bytes, TlsHeap) {
    void* p = Mem_AllocWithTlsHeap(bytes, g_tlsHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
}

struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Obj;
Obj* Serial_CreateObjectFromClass(Stream* s, Ctx* c, int n, int desc);   // 0x0046dfc0
void Obj_ReleaseVirtualPtr(Stream* s, void* pp);                        // 0x00490350

namespace Adept { struct JointElement; }
struct Link {
  void CopyLinkFields(Adept::JointElement* src);   // 0x005289d0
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

template<class T> struct Array2 {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_tls) T[n];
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

namespace Adept {
struct JointBase {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d();
  virtual void Add(Obj* o);                     // +0x38
  void vf01(Stream* s, const Id& id, Ctx* c);   // 0x0051afd0
};

struct JointElement : JointBase {
  int pad_4[(0x150 - 4) / 4];
  int f150[12];          // +0x150
  void* p180;            // +0x180
  int pad_184;
  int f188;              // +0x188
  int f18c;              // +0x18c
  int f190[12];          // +0x190
  int pad_1c0[2];
  Array2<Link*> links;   // +0x1c8
  short f1d0;            // +0x1d0
  Array<Obj*> objs;      // +0x1d4
  float f1dc;            // +0x1dc
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 00518510
void JointElement::vf01(Stream* s, const Id& id, Ctx* c)
{
  unsigned short n;
  JointBase::vf01(s, Id(id, DAT_01279334), c);
  if (c->count <= 0) {
    Obj_ReleaseVirtualPtr(s, &p180);
    s->Read(&f188, 4);
    s->Read(&f18c, 4);
    s->Read(f190, 0x30);
    s->Read(f150, 0x30);
    s->Read(&n, 2);
    objs.Resize(n);
    for (int i = 0; i < n; i++) {
      objs.data[i] = 0;
      Obj* o = Serial_CreateObjectFromClass(s, c, 4, (int)DAT_01279334);
      Add(o);
    }
    s->Read(&n, 2);
    links.Resize(n);
    for (int i = 0; i < n; i++) {
      links.data[i] = 0;
      Link* o = (Link*)Serial_CreateObjectFromClass(s, c, 4, DAT_01279400);
      int j = 0;
      for (; j < links.capacity; j++)
        if (links.data[j] == 0) break;
      links.data[j] = o;
      links.data[j]->CopyLinkFields(this);
    }
    f1dc = 1.0f;
    f1d0 = 0;
  }
}
}
