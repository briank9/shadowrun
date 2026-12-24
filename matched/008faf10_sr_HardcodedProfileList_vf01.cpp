// STATUS: MATCH
// DOES: [Player] Loads the list of fixed player profiles.
// NAME: sr::HardcodedProfileList::Load
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Read(void* dst, int n);               // slot 6 (0x18)
};
struct Rec { char pad_0[0xc]; int count; };
struct Finder { int v; int Table_FindIndexBinary(unsigned* key, void* table); };   // 0x48dec0
extern void* DAT_0195a128;
extern void* DAT_01953f74;
struct Obj;
Obj* __cdecl Serial_CreateObjectFromClass(Stream* s, Rec* h, int n, void* cls);   // 0x46dfc0

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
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

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_0195a128); }

namespace sr {
struct ProfileListBase {
  void vf01(Stream* s, int id, Rec* r);              // 0x46d8a0
  char pad_0[0xc];
};
struct HardcodedProfileList : ProfileListBase {
  Array<Obj*> items;                                 // +0xc
  void vf01(Stream* s, unsigned* id, Rec* r);
};

// FUNCTION: 008faf10
void HardcodedProfileList::vf01(Stream* s, unsigned* id, Rec* r) {
  ProfileListBase::vf01(s, MapId(id), r);
  if (r->count > 0) return;
  int n;
  s->Read(&n, 4);
  items.Resize(n);
  for (unsigned short i = 0; i < n; i++) {
    Obj* o = Serial_CreateObjectFromClass(s, r, 4, DAT_01953f74);
    if (r->count > 0) return;
    items.data[i] = o;
  }
}
}
