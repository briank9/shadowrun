// STATUS: MATCH
// DOES: [Map] Saves a sector of the map with its openings and the boxes that hide things.
// NAME: Adept::Sector::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual Stream* Write(const void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
struct Vec3 { float x, y, z; };
struct RecA {
  char name[0x30];
  char tag[0x10];
  Vec3 a, b, c, d;
  short e, f;
  char pad_74[0xc];
};
struct RecB {
  char name[0x30];
  char tag[0x10];
  Vec3 a, b, c, d;
};
struct IntArray { int* m_data; int m_size; };
Stream& operator<<(Stream& s, const IntArray& a);

struct Base {
  void vf02(Stream* s, Info* info);
};
struct Channel : Base {
  char pad_0[0x120];
  RecA* recsA;                                         // +0x120
  int numA;                                            // +0x124
  RecB* recsB;                                         // +0x128
  int numB;                                            // +0x12c
  IntArray ints;                                       // +0x130
  char pad_138[8];
  short kind;                                          // +0x140
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00502080
void Channel::vf02(Stream* s, Info* info) {
  Base::vf02(s, info);
  if (info->version <= 0) {
    int n = numA;
    s->Write(&kind, 2)->Write(&n, 4);
    for (int i = 0; i < n; i++) {
      RecA* r = &recsA[i];
      s->Write(r->name, 0x30)->Write(r->tag, 0x10);
      s->Write(&r->a, 0xc)->Write(&r->b, 0xc)->Write(&r->c, 0xc)->Write(&r->d, 0xc);
      s->Write(&r->e, 2)->Write(&r->f, 2);
    }
    n = numB;
    s->Write(&n, 4);
    for (int i = 0; i < n; i++) {
      RecB* r = &recsB[i];
      s->Write(r->name, 0x30)->Write(r->tag, 0x10);
      s->Write(&r->a, 0xc)->Write(&r->b, 0xc)->Write(&r->c, 0xc)->Write(&r->d, 0xc);
    }
    *s << ints;
  }
}
