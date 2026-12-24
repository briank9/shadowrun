// STATUS: MATCH (real ctor over polymorphic base; ref-form on first stores pins xor before vptr)
// DOES: [Effects] Creates an emitter in given memory.
// NAME: sr::srEmitter::srEmitter
struct Base0 { virtual void vb(); int f4; int f8; Base0(int a) throw(); };
struct Obj : Base0 {
    unsigned char f0c;
    char p0d[3];
    int f10;
    int f14;
    double f18;
    char p20;
    unsigned char f21;
    unsigned char f22;
    char p23;
    int f24;
    char p28[0x18];
    float f40;
    float f44;
    int f48;
    int f4c;
    Obj(int a);
    virtual void vf();
};

// FUNCTION: 007f7350 ??0Obj@@QAE@H@Z
Obj::Obj(int a) : Base0(a) {
  { unsigned char& q = f0c; q = 0; }
  { int& q = f10; q = 0; }
  f14 = 0;
  { int& q = f24; q = 0; }
  f40 = 0.0f;
  f44 = 0.0f;
  f48 = 0;
  f4c = 0;
  f21 = 0;
  f22 = 0;
  f18 = 0.0;
}
