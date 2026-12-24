// STATUS: MATCH
// DOES: [AI] Saves the settings of the behaviour "shoot in sweeps and bursts", with a set of shooting settings for each situation.
// NAME: sr::State_Fire::Save
// sr::State_Fire::vf02: serialize; base state first, then old-version fields and the 0x38-byte element vector.
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int n);   // +0x1c
};
struct Info { int a, b, c; int version; };

void Archive_ReadWriteQword(Stream* s, void* p);   // 0x48fa60
void Obj_CallVirt1CArg8(Stream* s, void* p);       // 0x48fa40

struct Elem {
  char d[0x38];
  void Serialize(Stream* s);   // 0x81e360
};

struct ElemVec {
  int pad;
  Elem* begin;
  Elem* end;
  int pad2;
  unsigned Count() const { if (begin == 0) return 0; return end - begin; }
};

namespace gaia { struct State { void vf02(Stream* s, Info* info); }; }   // 0x5b80f0

namespace sr {
struct State_Fire : gaia::State {
  char pad_0[0x44];
  ElemVec vec;          // +0x44
  char pad_54[0xa8 - 0x54];
  int fa8;
  char fac[8];
  char fb4[8];
  char fbc[8];
  char fc4[8];
  char fcc[8];
  char fd4[8];
  char fdc[8];
  char fe4[8];
  char fec[8];
  char ff4[8];
  int ffc;
  int f100;
  int f104;
  int f108;
  char f10c[8];
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 0081e730
void State_Fire::vf02(Stream* s, Info* info)
{
  gaia::State::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&fa8, 4);
    Archive_ReadWriteQword(s, fac);
    Archive_ReadWriteQword(s, fb4);
    Obj_CallVirt1CArg8(s, fbc);
    Obj_CallVirt1CArg8(s, fc4);
    Obj_CallVirt1CArg8(s, fcc);
    Obj_CallVirt1CArg8(s, fdc);
    Obj_CallVirt1CArg8(s, fe4);
    Obj_CallVirt1CArg8(s, fec);
    Obj_CallVirt1CArg8(s, ff4);
    s->Serialize(&ffc, 4);
    s->Serialize(&f100, 4);
    s->Serialize(&f104, 4);
    s->Serialize(&f108, 4);
    Obj_CallVirt1CArg8(s, fd4);
    Obj_CallVirt1CArg8(s, f10c);
    unsigned n;
    if (vec.begin == 0) n = 0; else n = vec.end - vec.begin;
    s->Serialize(&n, 4);
    for (unsigned i = 0; i < n; i++)
      vec.begin[i].Serialize(s);
  }
}
}
