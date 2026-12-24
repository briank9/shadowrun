// STATUS: MATCH
// DOES: [Animation] Loads a set of aim poses from a file.
// NAME: Anim::AnimAimPoseHolder::Load
// Anim::AnimAimPoseHolder::vf01: serialization. Base vf01 with a mapped Id, then for old records reads the
// child count, resizes the custom child array and creates each child from the archive.
struct Table;
extern Table* DAT_012779c0;
extern int DAT_01277a68;

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Id { unsigned v; Id(const Id& src, Table* t); };   // 0x0048dec0

struct Stream {
  virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
  virtual void s04(); virtual void s05();
  virtual void Read(void* dst, int size);   // +0x18
};

struct Ctx { char pad_0[0xc]; int count; };

void* Archive_CreateClassInstance(Stream* s, Ctx* c, int desc);   // 0x004b85c0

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

namespace Anim {
struct BlenderNodeBase {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);   // 0x004b4880
  int field_4;
};

struct AnimAimPoseHolder : BlenderNodeBase {
  Array<void*> items;  // +0x08
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 004a22c0
void AnimAimPoseHolder::vf01(Stream* s, const Id& id, Ctx* c)
{
  int n;
  BlenderNodeBase::vf01(s, Id(id, DAT_012779c0), c);
  if (c->count <= 0) {
    s->Read(&n, 4);
    items.Resize(n);
    for (int i = 0; i < n; i++)
      items.data[i] = Archive_CreateClassInstance(s, c, DAT_01277a68);
  }
}
}
