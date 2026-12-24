// STATUS: MATCH
// DOES: [Animation] Saves a recorded movement of a character.
// NAME: sr::BipedRecord::Save
struct Vec3 { float x, y, z; };

struct Elem {
  Vec3 a;
  Vec3 b;
  unsigned flags;
};

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Write(void* p, int n);
};

inline void WriteBit(Stream* s, char v) { s->Write(&v, 1); }

inline void SerV(Stream* s, Vec3& v) { s->Write(&v, 0xc); }
struct Ctx { int pad[3]; int mode; };

namespace sr {
struct Record {
  virtual void vf00();
  virtual void vf01();
  virtual void vf02(Stream* s, Ctx* c);
  int pad_4[2];
};
struct BipedRecord : Record {
  Elem* elems;
  int count;
  int f14;
  virtual void vf02(Stream* s, Ctx* c);
};

// FUNCTION: 00842ee0
void BipedRecord::vf02(Stream* s, Ctx* c) {
  Record::vf02(s, c);
  if (c->mode > 0) return;
  int n = count;
  s->Write(&n, 4);
  for (int i = 0; i < n; i++) {
    SerV(s, elems[i].a);
    SerV(s, elems[i].b);
    char b;
    b = (char)(elems[i].flags & 1);
    s->Write(&b, 1);
    b = (char)((elems[i].flags >> 1) & 1);
    s->Write(&b, 1);
    b = (char)((elems[i].flags >> 2) & 1);
    s->Write(&b, 1);
    b = (char)((elems[i].flags >> 3) & 1);
    s->Write(&b, 1);
  }
  s->Write(&f14, 4);
}
}
