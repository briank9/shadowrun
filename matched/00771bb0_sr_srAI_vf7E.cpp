// STATUS: MATCH
// DOES: [AI] Returns a resource id: that of the object the AI holds when it is in use, else its own.
// NAME: sr::srAI::GetActiveResourceId
struct Obj340 {
  char pad_0[0x68];
  int f68;
  int f6c;
};
extern int g_dat_1277b08;
extern int g_dat_1277b0c;

struct srAI {
  virtual void s0();
  virtual void s1();
  virtual void s2();
  virtual void s3();
  virtual void s4();
  virtual void s5();
  virtual void s6();
  virtual void s7();
  virtual void s8();
  virtual void s9();
  virtual void s10();
  virtual void s11();
  virtual void s12();
  virtual void s13();
  virtual void s14();
  virtual void s15();
  virtual void s16();
  virtual void s17();
  virtual void s18();
  virtual void s19();
  virtual void s20();
  virtual void s21();
  virtual void s22();
  virtual void s23();
  virtual void s24();
  virtual void s25();
  virtual void s26();
  virtual void s27();
  virtual void s28();
  virtual void s29();
  virtual void s30();
  virtual void s31();
  virtual void s32();
  virtual void s33();
  virtual void s34();
  virtual void s35();
  virtual void s36();
  virtual void s37();
  virtual void s38();
  virtual void s39();
  virtual void s40();
  virtual void s41();
  virtual void s42();
  virtual void s43();
  virtual void s44();
  virtual void s45();
  virtual void s46();
  virtual void s47();
  virtual void s48();
  virtual void s49();
  virtual void s50();
  virtual void s51();
  virtual void s52();
  virtual void s53();
  virtual void s54();
  virtual void s55();
  virtual char slot56();
  char pad_4[0x178 - 4];
  int field_178;
  char pad_17c[0x340 - 0x17c];
  Obj340* obj_340;
  int* vf7E();
};

// FUNCTION: 00771bb0
int* srAI::vf7E() {
  char c = slot56();
  if (c != 0) {
    Obj340* o = obj_340;
    if (o != 0) {
      int a = o->f68;
      int* p = &o->f68;
      if (a != g_dat_1277b08) return p;
      if (p[1] != g_dat_1277b0c) return p;
    }
  }
  return &field_178;
}
