// STATUS: MATCH
// DOES: [AI] Saves the settings of the AI.
// NAME: sr::srAI::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int n);   // +0x1c
};
struct Info { int a, b, c; int version; };

void Obj_CallVirt1CArg8(Stream* s, void* p);       // 0x48fa40
void Archive_WriteWString(Stream* s, void* p);     // 0x4904b0

struct Q { int a, b; };
struct V2 { float x, y; };
struct QVec {
  int pad;
  Q* begin;
  Q* end;
  int cap;
};

__forceinline void SerVec(Stream* s, QVec& v)
{
  int n;
  if (v.begin == 0) n = 0; else n = v.end - v.begin;
  s->Serialize(&n, 4);
  for (int i = 0; i < n; i++)
    s->Serialize(&v.begin[i], 8);
}

namespace gaia { struct MoverAI { void vf02(Stream* s, Info* info); }; }   // 0x5bfb70

namespace sr {
struct srAI : gaia::MoverAI {
  char pad_0[0x304];
  int f304;           // 0x304
  Q f308;             // 0x308
  char pad_310[0x344 - 0x310];
  QVec v344;          // 0x344
  char pad_354[0x36c - 0x354];
  Q f36c;             // 0x36c
  Q f374;             // 0x374
  char pad_37c[0x390 - 0x37c];
  V2 f390;            // 0x390
  float f398;
  float f39c;
  int f3a0;
  char pad_3a4[0x3b0 - 0x3a4];
  Q f3b0;
  int f3b8[4];
  int f3c8;
  Q f3cc;
  int f3d4[4];
  int f3e4;
  QVec v3e8;          // 0x3e8
  int pad_3f8;
  QVec v3fc;          // 0x3fc
  int pad_40c;
  Q f410;
  Q f418;
  char pad_420[0x428 - 0x420];
  QVec v428;          // 0x428
  int f438;           // 0x438
  int pad_43c;
  Q f440;
  char pad_448[0x470 - 0x448];
  int f470, f474, f478, f47c, f480, f484, f488;
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00772260
void srAI::vf02(Stream* s, Info* info)
{
  gaia::MoverAI::vf02(s, info);
  if (info->version <= 0) {
    SerVec(s, v3fc);
    SerVec(s, v3e8);
    s->Serialize(&f410, 8);
    s->Serialize(&f418, 8);
    s->Serialize(&f440, 8);
    SerVec(s, v428);
    Archive_WriteWString(s, &f438);
    SerVec(s, v344);
    s->Serialize(&f304, 4);
    s->Serialize(&f308, 8);
    s->Serialize(&f470, 4);
    s->Serialize(&f474, 4);
    s->Serialize(&f478, 4);
    s->Serialize(&f488, 4);
    Obj_CallVirt1CArg8(s, &f3b0);
    s->Serialize(f3b8, 0x10);
    s->Serialize(&f3c8, 4);
    Obj_CallVirt1CArg8(s, &f3cc);
    s->Serialize(f3d4, 0x10);
    s->Serialize(&f3e4, 4);
    Obj_CallVirt1CArg8(s, &f36c);
    Obj_CallVirt1CArg8(s, &f390);
    f398 = f390.x * f390.x;
    f39c = f390.y * f390.y;
    Obj_CallVirt1CArg8(s, &f374);
    s->Serialize(&f3a0, 4);
    s->Serialize(&f47c, 4);
    s->Serialize(&f480, 4);
    s->Serialize(&f484, 4);
  }
}
}
