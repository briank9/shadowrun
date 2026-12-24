// STATUS: MATCH
// DOES: [Lights] Loads the settings of the mission script action for lights.
// NAME: sr::Action_Light::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int size);
};
struct Header { int pad[3]; int version; };
struct Table;
extern Table* g_LightTable;
struct Finder { int Find(int key, Table* t); };
void Stream_ReadWString(Stream* s, void* dst);

namespace gaia {
struct Action {
  void vf01(Stream* s, int id, Header* h);
};
}

namespace sr {
struct Action_Light : gaia::Action {
  char pad_0[0x58];
  int f58[2];
  float f60[4];
  int f70[2];
  int f78[2];
  int f80;
  void vf01(Stream* s, int key, Header* h);
};

// FUNCTION: 0082f0e0
void Action_Light::vf01(Stream* s, int key, Header* h) {
  Finder f;
  gaia::Action::vf01(s, f.Find(key, g_LightTable), h);
  if (h->version <= 0) {
    s->Read(&f70, 4);
    Stream_ReadWString(s, &f58);
    s->Read(f60, 0x10);
    s->Read(&f78, 8);
    s->Read(&f80, 4);
  }
}
}
