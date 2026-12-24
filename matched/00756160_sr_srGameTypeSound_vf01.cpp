// STATUS: MATCH
// DOES: [Audio] Loads the announcements of a game type.
// NAME: sr::srGameTypeSound::Load
extern int DAT_01953fe8;
struct Finder { int Find(unsigned* key, int table); };
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);
};
struct WStr { int p; };
void Stream_ReadWString(Stream* s, WStr* w);
struct Ctx { char pad_0[0xc]; int n; };
namespace sr {
struct srGameTypeSound {
  char pad_0[0xc];
  WStr name;
  int f10;
  int f14;
  char b18;
  char pad_19[3];
  int f1c;
  void Handle(Stream* s, int idx, Ctx* c);
  void vf01(Stream* s, unsigned* ver, Ctx* c);
};
// FUNCTION: 00756160
void srGameTypeSound::vf01(Stream* s, unsigned* ver, Ctx* c) {
  Finder f;
  Handle(s, f.Find(ver, DAT_01953fe8), c);
  if (c->n <= 0) {
    Stream_ReadWString(s, &name);
    s->Read(&f14, 4);
    s->Read(&b18, 1);
    s->Read(&f10, 4);
    if ((*ver & 0xfff00000) >= 0x100000)
      s->Read(&f1c, 4);
  }
}
}
