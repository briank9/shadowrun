// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [HUD] Creates the object that reports the situation around the player.
// NAME: sr::sitAware::sitAware
struct Base {
  virtual ~Base();
  char pad_4[0xc];
  Base(int a);
};
struct Obj30 { char pad_0[0x30]; double d30; };
struct Src { virtual void v0(); };
struct Elem16 { int a, b, c, d; Elem16() : c(0) {} Elem16(const Elem16& o) : a(o.a), b(o.b), c(o.c), d(o.d) {} };
struct ElemVec {
  int al; Elem16* first; Elem16* last; Elem16* end;
  ElemVec() : first(0), last(0), end(0) {}
  ElemVec(const ElemVec&);
  ~ElemVec();
  void resize(int n, Elem16 v);   // 0x8bc3d0
  void resize(int n) { resize(n, Elem16()); }
};
struct DVec {
  int al; double* first; double* last; double* end;
  DVec() : first(0), last(0), end(0) {}
  ~DVec();
  void resize(int n, double v);   // 0x8bbe00
};
struct VVec {
  int al; ElemVec* first; ElemVec* last; ElemVec* end;
  VVec() : first(0), last(0), end(0) {}
  ~VVec();
  void resize(int n, ElemVec v);  // 0x8bca40
  void resize(int n) { resize(n, ElemVec()); }
  ElemVec& operator[](int i) { return first[i]; }
};
struct Trip { int a, b, c; Trip() : a(0), b(0), c(0) {} ~Trip(); };
struct ZI2 { int a, b; ZI2() : a(0), b(0) {} };
struct ZI1 { int a; ZI1() : a(0) {} };
struct ZF4 { float a, b, c, d; ZF4() : a(0.0f), b(0.0f), c(0.0f), d(0.0f) {} };
struct ZF4b { float a, b, c, d; ZF4b() { a = 0.0f; b = 0.0f; c = 0.0f; d = 0.0f; } };
struct ZI2b { int a, b; ZI2b() { a = 0; b = 0; } };
struct sitAware;
extern Src* g_src;
extern Obj30* g_obj30;
extern sitAware* g_sitAwareSelf;

struct sitAware : Base {
  ZI2 p10;
  char field_18;
  int field_1c;
  double field_20;
  int field_28;
  float field_2c, field_30, field_34; ZF4 f38; float field_48, field_4c, field_50;
  ZI2 p54;
  Trip t5c;
  Trip t68;
  int count_74;
  DVec vecA_78;
  DVec vecB_88;
  VVec vecC_98;
  sitAware(int a);
  virtual ~sitAware();
};

// FUNCTION: 008bcc00
sitAware::sitAware(int a) : Base(a), field_1c(0) {
  g_sitAwareSelf = this;
  field_20 = 3.0;
  field_2c = 400.0f;
  field_34 = 400.0f;
  field_18 = 0;
  field_28 = 3;
  field_30 = 900.0f;
  vecA_78.resize(6, 3.0);
  f38.b = 25.0f;
  f38.a = 10.0f;
  f38.c = 25.0f;
  f38.d = 1000.0f;
  field_4c = 25.0f;
  field_48 = 10.0f;
  field_50 = 5.0f;
  if (g_src != 0) {
    count_74 = ((int (__thiscall*)(void*))((*(void***)g_src)[0x34]))(g_src);
    vecB_88.resize(count_74, g_obj30->d30);
    vecC_98.resize(count_74);
    for (int i = 0; i < count_74; i++) {
      vecC_98[i].resize(6);
    }
  }
}
