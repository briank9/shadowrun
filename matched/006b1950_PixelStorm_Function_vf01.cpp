// STATUS: MATCH
// DOES: [Particles] Loads a function made of curves from the game data.
// NAME: PixelStorm::Function::Load
extern int DAT_01941a54;
extern int DAT_01941a2c;

struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual Stream* Read(void* p, int n);   // +0x18
};
struct Desc { char pad_0[0xc]; int count; };
struct Finder { int pad;   // 4-byte local: keeps it in the frame, n goes to the dead param slot
  int Find(unsigned* v, int table); };   // 0x48dec0
void* __cdecl ClassFactory_CreateObject(Stream* s, Desc* d, int k);

namespace PixelStorm {
struct Base {
  void vf01(Stream* s, int ver, Desc* d);   // 0x6abb80
  char pad_0[0x8];
};
struct Function : Base {
  union {
    struct { unsigned char b0, b1, b2, b3; };
    int all;
  } flags;
  void* objs[1];
  void vf01(Stream* s, unsigned* ver, Desc* d);
};

// FUNCTION: 006b1950
void Function::vf01(Stream* s, unsigned* ver, Desc* d)
{
  Finder f;
  int dummy;
  int n;
  Base::vf01(s, f.Find(ver, DAT_01941a54), d);
  if (d->count <= 0) {
    s->Read(&dummy, 4);
    s->Read(&flags.b0, 1)->Read(&flags.b1, 1)->Read(&flags.b2, 1)->Read(&flags.b3, 1);
    flags.b0 &= 0x9f;
    s->Read(&n, 4);
    if (flags.all != 0) {
      for (int i = 0; i < n; i++)
        objs[i] = ClassFactory_CreateObject(s, d, DAT_01941a2c);
    }
  }
}
}
