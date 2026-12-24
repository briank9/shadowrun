// STATUS: MATCH
// DOES: [AI] Loads the settings of the mission script action for training bots.
// NAME: sr::Action_Training::Load
// sr::Action_Training::Load: base load with the table index, then (old data version) read the training fields;
// very old records carry a dummy string object / two strings that are read and dropped.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int d; int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_0195961c;
void Wrap_ReleasePairReturnFirst(Stream* s, void* p);

struct WS {
  char* s;
  WS() : s(0) {}
  ~WS() { if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, DAT_011e86d8); }
};
void __cdecl Stream_ReadWString(Stream* s, WS* dst);

struct Obj {
  int d[11];
  Obj();    // 0x586510
  ~Obj();   // 0x5865e0
};
void __cdecl Stream_ReadWStringTemp(Stream* s, Obj* dst);

namespace gaia {
struct Action {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x58];
};
}
namespace sr {
struct Action_Training : gaia::Action {
  int field_58;
  char str_5c[0x2c];
  int field_88;
  int field_8c;
  void Load(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 00824b00
void Action_Training::Load(Stream* s, unsigned* id, Header* h) {
  Finder f;
  gaia::Action::vf01(s, f.Table_FindIndexBinary(id, DAT_0195961c), h);
  if (h->version <= 0) {
    s->Read(&field_58, 4);
    if ((*id & 0xfff00000) < 0x200000) {
      Obj o;
      Stream_ReadWStringTemp(s, &o);
    }
    Wrap_ReleasePairReturnFirst(s, str_5c);
    if ((*id & 0xfff00000) < 0x300000) {
      WS w;
      Stream_ReadWString(s, &w);
      Stream_ReadWString(s, &w);
    } else {
      s->Read(&field_88, 4);
      s->Read(&field_8c, 4);
    }
  }
}
}
