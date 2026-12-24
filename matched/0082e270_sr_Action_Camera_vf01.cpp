// STATUS: MATCH
// DOES: [Camera] Loads the settings of the mission script action for the camera.
// NAME: sr::Action_Camera::Load
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int size);
};
struct Header { int pad[3]; int version; };
struct Table;
extern Table* g_CameraTable;
struct Finder { int Find(unsigned* key, Table* t); };
void Stream_ReadWString(Stream* s, void* dst);      // 0x490460
void Stream_ReadPair(Stream* s, void* dst);         // 0x5f5a00

namespace gaia {
struct Action {
  void vf01(Stream* s, int id, Header* h);
};
}

namespace sr {
struct Action_Camera : gaia::Action {
  char pad_0[0x58];
  int f58;
  int f5c;
  char f60[0x2c];
  int f8c;
  int f90[2];
  int f98;
  bool f9c, f9d, f9e;
  int fa0;
  void vf01(Stream* s, unsigned* key, Header* h);
};

// FUNCTION: 0082e270
void Action_Camera::vf01(Stream* s, unsigned* key, Header* h) {
  Finder f;
  gaia::Action::vf01(s, f.Find(key, g_CameraTable), h);
  if (h->version <= 0) {
    s->Read(&f58, 4);
    Stream_ReadWString(s, &f5c);
    Stream_ReadPair(s, f60);
    s->Read(&f8c, 4);
    s->Read(f90, 8);
    s->Read(&f9c, 1);
    s->Read(&f9d, 1);
    s->Read(&f9e, 1);
    if ((*key & 0xfff00000) >= 0x200000)
      s->Read(&fa0, 4);
  }
}
}
