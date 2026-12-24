// STATUS: MATCH
// DOES: [Animation] Loads a state that shows aim poses from a file.
// NAME: Anim::AnimAimPoseHolderState::Load
struct Table;
extern Table* DAT_012779bc;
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

template<class T> struct Buf {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) T[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
};

namespace Anim {
struct AnimHolderState {
  virtual void vf00();
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
  void Load(Stream* s, const Id& id, Ctx* c);   // 0x004a71b0
  int pad[0xe];
};

struct AnimAimPoseHolderState : AnimHolderState {
  Array<void*> items;  // +0x3c
  Buf<float> weights;  // +0x44
  virtual void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 004a1cf0
void AnimAimPoseHolderState::vf01(Stream* s, const Id& id, Ctx* c)
{
  int n;
  Load(s, Id(id, DAT_012779bc), c);
  if (c->count <= 0) {
    s->Read(&n, 4);
    items.Resize(n);
    weights.Resize(n);
    for (int i = 0; i < weights.capacity; i++)
      weights.data[i] = 1.0f;
    for (int i = 0; i < n; i++)
      items.data[i] = Archive_CreateClassInstance(s, c, DAT_01277a68);
  }
}
}
