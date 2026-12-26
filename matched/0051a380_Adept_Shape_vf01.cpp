// STATUS: MATCH
// DOES: [Rendering] Loads a rigid model.
// NAME: Adept::Shape::Load
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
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

struct TestNode {
  int pad_0;
  unsigned handle;
  int pad_8;
  long refs;
  void Destroy();   // 0x46d8c0
};

struct HandleEntry {
  TestNode* obj;
  unsigned tag;
};
extern HandleEntry g_HandleTable[];

__forceinline void ReleaseHandle(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) {
    TestNode* old = e.obj;
    if (old && InterlockedDecrement(&old->refs) == 0)
      e.obj->Destroy();
  }
}

struct Ref49b540 {
  Ref49b540();                                  // 0x511750
  ~Ref49b540();                                 // 0x4d2f30
  Ref49b540& operator=(const Ref49b540&);             // 0x49b540
  unsigned handle;
  __forceinline void Release() {
    ReleaseHandle(&g_HandleTable[handle & 0xffff], handle);
    handle = 0;
  }
};

struct Table;
extern Table* g_shapeTable;                // 0x127933c
struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

struct Slot { int data; Slot(); };        // 0x5191a0
struct ResourceId {
    unsigned __int64 value;
    ResourceId();                        // 0x409360
};
void __cdecl Cache_FindOrCreatePush(void* id, int zero, void* owner, void* slot, void* fn, void* arg); // 0x49ce70
void __cdecl OnResourceLoaded();         // 0x544620

namespace Adept {
struct ShapeBase {
    char pad0[0x14];
    char arg14[0x150 - 0x14];
    void vf01(Stream* s, const Id& id, Ctx* c);     // 0x51afd0
};
struct Shape : ShapeBase {
    Array<Slot> slots;           // +0x150
    Array<Ref49b540> refs;             // +0x158
    Array<ResourceId> ids;       // +0x160
    unsigned short index;        // +0x168
    void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 0051a380
void Shape::vf01(Stream* s, const Id& id, Ctx* c)
{
    unsigned short n;
    ShapeBase::vf01(s, Id(id, g_shapeTable), c);
    if (c->count <= 0) {
        s->Read(&n, 2);
        slots.Resize(n);
        s->Read(&n, 2);
        ids.Resize(n);
        refs.Resize(n);
        for (int i = 0; i < n; i++) {
            s->Read(&ids.data[i], 8);
            refs.data[i].Release();
            if (ids.data[i].value != 0)
                Cache_FindOrCreatePush(&ids.data[i], 0, this, &refs.data[i], (void*)OnResourceLoaded, arg14);
        }
        index = 0;
    }
}
}
