// STATUS: MATCH
// DOES: [Animation] Loads the settings of the mission script action for animations.
// NAME: sr::Action_Animation::Load
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
inline void StrFree(void* r) { Mem_FreeOrRelease(r, g_heap); }

struct WS {
    char* s;
    WS() : s(0) {}
    ~WS() {
        if (s != 0) {
            if (InterlockedDecrement((long volatile*)(s - 4)) == 0)
                StrFree(s - 4);
        }
    }
};

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
void Stream_ReadWString(Stream* s, WS* w);       // 0x490460
__forceinline void SkipWString(Stream* s) { WS w; Stream_ReadWString(s, &w); }

struct Header { char pad_0[0xc]; int version; };
struct Table;
struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x48dec0 Table_FindIndexBinary
};
extern Table* DAT_01959664;

struct Pair { int a, b; };
extern Pair g_defPair;   // 0x1277b08

struct Sub68 { int d; };
void Stream_ReadSub(Stream* s, Sub68* p);   // 0x5f5a00

namespace gaia {
struct Action {
  void vf01(Stream* s, const Id& id, Header* h);   // 0x5b26b0
  char pad_0[0x58];
};
}

namespace sr {
struct Action_Animation : gaia::Action {
  int f58;
  int f5c;
  Pair f60;
  Sub68 f68;
  char pad_6c[0x94 - 0x6c];
  int f94;
  int f98;
  char f9c, f9d, f9e, f9f;
  char fa0;
  char pad_a1[3];
  int fa4;
  void vf01(Stream* s, const Id& id, Header* h);
  __forceinline void LoadBase(Stream* s, const Id& k, Header* h) { gaia::Action::vf01(s, k, h); }
};

// FUNCTION: 0082d480
void Action_Animation::vf01(Stream* s, const Id& id, Header* h)
{
  gaia::Action::vf01(s, Id(id, DAT_01959664), h);
  if (h->version <= 0) {
    s->Read(&f58, 4);
    if ((id.v & 0xfff00000) < 0x300000)
      SkipWString(s);
    s->Read(&f60, 8);
    Stream_ReadSub(s, &f68);
    s->Read(&f94, 4);
    s->Read(&f98, 4);
    if ((id.v & 0xfff00000) >= 0x400000)
      s->Read(&fa4, 4);
    s->Read(&f9c, 1);
    s->Read(&f9d, 1);
    if ((id.v & 0xfff00000) >= 0x200000) {
      s->Read(&f9e, 1);
      s->Read(&f9f, 1);
    }
    if ((id.v & 0xfff00000) >= 0x300000)
      s->Read(&f5c, 4);
    if ((id.v & 0xfff00000) >= 0x500000)
      s->Read(&fa0, 1);
    if ((id.v & 0xfff00000) < 0x600000)
      f60 = g_defPair;
  }
}
}
