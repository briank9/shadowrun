// STATUS: MATCH
// DOES: [Rendering] Notes which textures a shader needs and sorts them by their numbers.
// NAME: Elemental::Shader::CollectTextures
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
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
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, int keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};

struct Entry { char pad_0[8]; int f8; char pad_c[0x14]; int f20; int f24; };
struct Source { char pad_0[0x10]; Vec<Entry*> entries; };
bool Material_MapTextureSlotType(Entry* e, int* slot);   // 0x719f80

struct Rec16 { int slot; int f8; int f20; int f24; };

struct Buffer {
  char pad_0[0x4c];
  Vec<Rec16> recs;   // +0x4c
  void Sort_InsertionRecords16();   // 0x579040
  void AppendFilteredEntries(Source* src, int unused);
};

// FUNCTION: 00579fa0
void Buffer::AppendFilteredEntries(Source* src, int unused)
{
  for (int i = 0; i < src->entries.count; ++i) {
    Entry* e = src->entries.arr.data[i];
    int slot;
    if (Material_MapTextureSlotType(e, &slot)) {
      Rec16 r;
      r.slot = slot;
      r.f8 = e->f8;
      r.f20 = e->f20;
      r.f24 = e->f24;
      recs.PushBack(r);
    }
  }
  Sort_InsertionRecords16();
}
