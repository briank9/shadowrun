// STATUS: MATCH
// DOES: [Audio] Loads one line of a voice: sounds, texts, colours and times.
// NAME: sr::Vocalization::Load
struct Stream {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5();
  virtual void Serialize(void* p, int n);   // +0x18
};
void Ser_4eaa20(Stream* s, void* p);

struct Record {
  char f00[8];
  char f08[8];
  char f10[8];
  int f18; int f1c; int f20;
  int f24; int f28; int f2c;
  int f30; int f34;
  int f38; int pad3c;
  char f40[16]; char f50[16]; char f60[16]; char f70[16]; char f80[16]; char f90[16];
  int fa0; int fa4; int fa8; int fac;
  void Serialize(Stream* s, unsigned* ver, int unused);
};

// FUNCTION: 008aedf0
void Record::Serialize(Stream* s, unsigned* ver, int unused)
{
  s->Serialize(f00, 8);
  s->Serialize(f08, 8);
  s->Serialize(f10, 8);
  Ser_4eaa20(s, &f18);
  Ser_4eaa20(s, &f1c);
  Ser_4eaa20(s, &f20);
  if ((*ver & 0xfff00000) >= 0x100000) {
    Ser_4eaa20(s, &f24);
    Ser_4eaa20(s, &f28);
    Ser_4eaa20(s, &f2c);
  }
  if ((*ver & 0xfff00000) >= 0x300000) {
    s->Serialize(&f34, 4);
    Ser_4eaa20(s, &f30);
  }
  s->Serialize(&f38, 4);
  s->Serialize(f40, 16);
  s->Serialize(f50, 16);
  s->Serialize(f60, 16);
  s->Serialize(f70, 16);
  s->Serialize(f80, 16);
  s->Serialize(f90, 16);
  s->Serialize(&fa0, 4);
  s->Serialize(&fa4, 4);
  s->Serialize(&fa8, 4);
  s->Serialize(&fac, 4);
}
