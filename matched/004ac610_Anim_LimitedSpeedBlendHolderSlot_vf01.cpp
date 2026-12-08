// STATUS: 98.4% only dead-arg-slot choice differs: count read into c-slot/copy in id-slot (original: read id-slot, copy c-slot)
struct Table;
extern Table* DAT_01277a18;
extern int DAT_01277a24;

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                           // 0x011e86e0
extern void* g_heap;                                    // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x0048dec0 Table_FindIndexBinary
};

struct Stream;
struct Ctx { char pad_0[0xc]; int count; };

void Obj_CallVirtualSlot18(Stream* s, int* p);                  // 0x0046d960
void* Archive_CreateClassInstance(Stream* s, Ctx* c, int desc); // 0x004b85c0

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n, const int& keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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
struct SpeedBlendHolderSlot {
  char pad_0[0x1c];
  void vf01(Stream* s, const Id& id, Ctx* c);   // 0x004ae260
};

struct LimitedSpeedBlendHolderSlot : SpeedBlendHolderSlot {
  Array<void*> items;   // +0x1c
  void vf01(Stream* s, const Id& id, Ctx* c);
};

// FUNCTION: 004ac610
void LimitedSpeedBlendHolderSlot::vf01(Stream* s, const Id& id, Ctx* c)
{
  SpeedBlendHolderSlot::vf01(s, Id(id, DAT_01277a18), c);
  if (c->count <= 0) {
    int n;
    Obj_CallVirtualSlot18(s, &n);
    items.Resize(n, n);
    for (int i = 0; i < items.capacity; i++)
      items.data[i] = Archive_CreateClassInstance(s, c, DAT_01277a24);
  }
}
}
