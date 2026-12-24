// STATUS: MATCH
// DOES: [Camera] Loads a cut scene.
// NAME: sr::srCinema::Load
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;      // 0x11e86d8
extern void* g_table;     // 0x1959e04

struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int d; int Table_FindIndexBinary(int key, void* table); };
void __cdecl Stream_ReadWString(Stream* s, WS* dst);   // 0x490460
struct WSMap { int a, b, c; int& operator[](const WS& k); };   // 0x8b2430

__forceinline int Lookup(int id) { Finder f; return f.Table_FindIndexBinary(id, g_table); }
namespace gaia {
struct gaiaCinema {
  virtual void vf00();
  void vf01(Stream* s, int id, Header* h);
};
}

namespace sr {
struct srCinema : gaia::gaiaCinema {
  char pad_4[0x6c];
  WSMap map;      // +0x70
  char pad_7c[0x34];
  __int64 a;      // +0xb0
  __int64 b;      // +0xb8
  void vf01(Stream* s, int id, Header* h);
};

// FUNCTION: 008b25b0
void srCinema::vf01(Stream* s, int id, Header* h)
{
  int n;
  gaia::gaiaCinema::vf01(s, Lookup(id), h);
  if (h->version <= 0) {
    s->Read(&n, 4);
    for (int i = 0; i < n; i++) {
      WS key;
      Stream_ReadWString(s, &key);
      map[key] = 0;
    }
    s->Read(&a, 8);
    s->Read(&b, 8);
  }
}
}
