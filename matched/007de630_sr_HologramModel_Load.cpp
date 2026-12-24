// STATUS: MATCH
// DOES: [Magic] Loads the settings of the hologram tech (number 13) and warns when the data is too old.
// NAME: sr::Hologram::Model::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);
};
struct LoadCtx { int a, b, x, c; };

struct Finder { unsigned Find(unsigned* ver, void* tbl); };
extern void* g_versionTable;
int AssertFail(const wchar_t* msg);

inline unsigned LookupVersion(unsigned* ver) { Finder f; return f.Find(ver, g_versionTable); }

namespace sr {
struct TechModel {
  void Load(Stream* s, unsigned v, LoadCtx* ctx);
};
struct HologramModel : TechModel {
  char pad[0xb8];
  char f_b8[0xc];
  int f_c4;
  char f_c8;
  char pad_c9[7];
  char f_d0[8];
  char f_d8;
  void Load(Stream* s, unsigned* ver, LoadCtx* ctx);
};

// FUNCTION: 007de630
void HologramModel::Load(Stream* s, unsigned* ver, LoadCtx* ctx) {
  TechModel::Load(s, LookupVersion(ver), ctx);
  if (ctx->c <= 0) {
    if ((*ver & 0xfff00000) < 0xa00000) {
      if (AssertFail(L"hologram version out of date, you'll need to have and build the latest hologram models from content"))
        __debugbreak();
    }
    s->Read(f_b8, 0xc);
    s->Read(&f_c8, 1);
    s->Read(&f_c4, 4);
    s->Read(f_d0, 8);
    if ((*ver & 0xfff00000) >= 0xb00000)
      s->Read(&f_d8, 1);
  }
}
}
