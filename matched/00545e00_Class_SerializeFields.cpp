// STATUS: MATCH
// DOES: [Files] Saves the common part of a texture: size, format and number of sizes.
// NAME: Elemental::BaseTexture::Save
// Save counterpart of 00545d40 (Obj::Load)
struct Stream {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void Seek(int pos);                          // +0x0c
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual Stream& Write(const void* src, unsigned n);  // +0x1c
  int mode;      // +0x04
  int f8;
  int base;      // +0x0c
  unsigned pos;  // +0x10
};

namespace IO {
struct DynamicStream : Stream {
  int rest[4];
  DynamicStream(int cap);
  ~DynamicStream();
};
}

struct Rec {
  char pad_0[0xc];
  int count;                                           // +0x0c
};

struct Writer {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Write(Stream* s, int id, bool flag, int start, int end);   // +0x18
};

bool Stub_ReturnFalse(int);

struct Resource {
  virtual void v00();
  void SaveStreamPos(Stream* s, Rec* r);               // 0x49ab80
};

struct Obj : Resource {
  char pad_4[0x44 - 4];
  Writer* f44;                                         // +0x44
  int f48[2];                                          // +0x48
  __int64 f50;                                         // +0x50
  int f58;                                             // +0x58
  short f5c, f5e, f60, f62;                            // +0x5c..+0x62
  unsigned short f64;                                  // +0x64
  char pad_66[2];
  bool f68;                                            // +0x68
  void Save(Stream* s, Rec* r);
};

// FUNCTION: 00545e00
void Obj::Save(Stream* s, Rec* r) {
  SaveStreamPos(s, r);
  if (r->count <= 0) {
    int fmt = f58;
    if (f68)
      fmt = Stub_ReturnFalse(0) ? 0x32495441 : 0x35545844;
    s->Write(&fmt, 4).Write(&f5c, 2).Write(&f5e, 2).Write(&f60, 2).Write(&f62, 2);
    s->Write(&f64, 2).Write(&f48, 4).Write(&f50, 8);
    IO::DynamicStream ds(0x1000);
    Stream* st = &ds;
    unsigned limit = (s->base - s->pos) + 0x800;
    int i;
    for (i = f64 - 1; i >= 0; i--) {
      st->Seek(0);
      st->mode = -0x14;
      st->Write(&i, 4);
      f44->Write(st, f58, f68, i, -1);
      if ((unsigned)(st->pos - st->base) > limit) break;
    }
    i++;
    int n = f64 - i;
    s->Write(&n, 4);
    if (i < f64)
      f44->Write(s, f58, f68, i, -1);
  }
}
