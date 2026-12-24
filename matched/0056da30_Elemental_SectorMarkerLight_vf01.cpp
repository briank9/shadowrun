// STATUS: MATCH
// DOES: [Loading] Loads a light that is tied to map sectors, with the list of their names.
// NAME: Elemental::SectorMarkerLight::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int v; int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_01279b68;

struct AllocDesc { int d; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __cdecl operator new[](unsigned size, AllocDesc& d);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);

struct WString {
  wchar_t* text;
  WString();
  ~WString();
  WString& operator=(const WString& other) {
    if (text && !InterlockedDecrement((long*)text - 1))
      Mem_FreeOrRelease((long*)text - 1, g_heap);
    text = other.text;
    if (text) InterlockedIncrement((long*)text - 1);
    return *this;
  }
};
void Stream_ReadWString(Stream*, WString*);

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

inline int MapId(unsigned* id) { Finder f; return f.Table_FindIndexBinary(id, DAT_01279b68); }

namespace Elemental {
struct Light {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x570];
};
struct SectorMarkerLight : Light {
  Array<WString> names;
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 0056da30
void SectorMarkerLight::vf01(Stream* s, unsigned* id, Header* h) {
  Light::vf01(s, MapId(id), h);
  if (h->version > 0) return;
  int n;
  s->Read(&n, 4);
  names.Resize(n);
  for (int i = 0; i < n; i++) Stream_ReadWString(s, &names.data[i]);
}
}
