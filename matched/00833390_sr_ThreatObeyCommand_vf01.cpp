// STATUS: MATCH
// DOES: [AI] Loads the order "whom to fight" for a character.
// NAME: sr::ThreatObeyCommand::Load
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
void Stream_ReadWStringTemp(Stream* s, WS* w);   // 0x586460
__forceinline void SkipWString(Stream* s) { WS w; Stream_ReadWString(s, &w); }

struct Header { char pad_0[0xc]; int version; };
struct Table;
struct Id {
  unsigned v;
  Id(const Id& src, Table* t);   // 0x48dec0 Table_FindIndexBinary
};
extern Table* DAT_01959698;
extern Table* DAT_0195968c;

namespace sr {
struct Base {
  void vf01(Stream* s, const Id& id, Header* h);
  char pad_0[0x10];
};
struct ThreatObeyCommand : Base {
  WS name;          // 0x10
  char pad_14[0x3c - 0x14];
  int field_3c;     // 0x3c
  void vf01(Stream* s, const Id& id, Header* h);
  __forceinline void LoadBase(Stream* s, const Id& k, Header* h) { Base::vf01(s, Id(k, DAT_0195968c), h); }
};

// FUNCTION: 00833390
void ThreatObeyCommand::vf01(Stream* s, const Id& id, Header* h) {
  LoadBase(s, Id(id, DAT_01959698), h);
  if (h->version <= 0) {
    if ((id.v & 0xfff00000) < 0x100000)
      SkipWString(s);
    else
      Stream_ReadWStringTemp(s, &name);
    s->Read(&field_3c, 4);
  }
}
}
