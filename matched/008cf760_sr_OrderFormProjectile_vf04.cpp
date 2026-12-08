// STATUS: 22.2% stdcall callee found (2 args, callee cleans); the mov ecx,[eax+0x1e8]; test form and the shared xor return block still differ
struct Inner { char pad_0[0x1e8]; int f1e8; };
struct Mgr {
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
  virtual void s56();
  virtual void s57();
  virtual void s58();
  virtual void s59();
  virtual void s60();
  virtual void s61();
  virtual void s62();
  virtual void s63();
  virtual Inner* GetInner();
};
extern Mgr* g_mgr;
int __stdcall Ai_CacheLookupOrError(int* p, int v);
namespace sr {
struct OrderFormProjectile {
  char pad_0[8];
  int f08;
  char pad_1[4];
  int f10;
  int f14;
  int vf04();
};
}
// FUNCTION: 008cf760
int sr::OrderFormProjectile::vf04() {
  if (f14 == 0) {
    Inner* in = g_mgr->GetInner();
    int v = in->f1e8;
    if (v != 0) return Ai_CacheLookupOrError(&f08, f10);
  }
  return 0;
}
