// STATUS: MATCH
// DOES: [Audio] Loads the rules for one kind of spoken line.
// NAME: sr::DialogueControlEntry::Load
extern int g_table;                                    // DAT_01959df8
struct Finder { int Find(unsigned* key, int table); };
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Read(void* p, int n);
};
struct Ctx { int pad[3]; int n; };

struct DialogueControlEntry {
  void* vt;
  int pad_4[2];
  int f0c, f10, f14, f18, f1c, f20;
  char b24, b25;
  int f28, f2c, f30, f34, f38, f3c, f40, f44, f48, f4c;
  void Handle(Stream* s, int idx, Ctx* c);
  void vf01(Stream* s, unsigned* ver, Ctx* c);
};

// FUNCTION: 008ad6b0
void DialogueControlEntry::vf01(Stream* s, unsigned* ver, Ctx* c) {
  Finder f;
  Handle(s, f.Find(ver, g_table), c);
  if (c->n <= 0) {
    s->Read(&f0c, 4);
    s->Read(&f10, 4);
    s->Read(&f14, 4);
    s->Read(&f18, 4);
    s->Read(&f1c, 4);
    s->Read(&f20, 4);
    s->Read(&f28, 4);
    s->Read(&f30, 4);
    s->Read(&f34, 4);
    s->Read(&f38, 4);
    s->Read(&f3c, 4);
    s->Read(&f40, 4);
    s->Read(&f48, 4);
    s->Read(&f44, 4);
    s->Read(&f4c, 4);
    if ((*ver & 0xfff00000) >= 0x200000) {
      s->Read(&f2c, 4);
      s->Read(&b24, 1);
    }
    if ((*ver & 0xfff00000) >= 0x300000) {
      s->Read(&b25, 1);
    }
  }
}
