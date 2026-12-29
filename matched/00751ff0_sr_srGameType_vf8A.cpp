// OLD VERSION, kept for reference, do not work on it: matched/00751ff0_srGameType_vf8A.cpp matches 100%.
// STATUS: 75.0% original stores sete cl (flags of the byte cmp, value 0 at runtime); every source form tried folds to a constant store
// DOES: [Game modes] Counts down how often the AI was paused, and lets it go on when the count reaches zero.
struct Glob {
  char pad_0[0x178];
  char field_178;
};
extern Glob* g_glob;

struct srGameType {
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
  virtual void s64();
  virtual void s65();
  virtual void s66();
  virtual void s67();
  virtual void s68();
  virtual void s69();
  virtual void s70();
  virtual void s71();
  virtual void s72();
  virtual void s73();
  virtual void s74();
  virtual void s75();
  virtual void s76();
  virtual void s77();
  virtual void s78();
  virtual void s79();
  virtual void s80();
  virtual void s81();
  virtual void s82();
  virtual void s83();
  virtual void s84();
  virtual void s85();
  virtual void s86();
  virtual void s87();
  virtual void s88();
  virtual void s89();
  virtual void s90();
  virtual void s91();
  virtual void s92();
  virtual void s93();
  virtual void s94();
  virtual void s95();
  virtual void s96();
  virtual void s97();
  virtual void s98();
  virtual void s99();
  virtual void s100();
  virtual void s101();
  virtual void s102();
  virtual void s103();
  virtual void s104();
  virtual void s105();
  virtual char slot106();
  char pad_4[0x254 - 4];
  int field_254;
  char pad_258[0x298 - 0x258];
  char field_298;
  void vf8A();
};

// FUNCTION: 00751ff0
void srGameType::vf8A() {
  if (field_298 != 0) {
    char c = slot106();
    if (c != 0) {
      field_254 = field_254 - 1;
      if (field_254 == 0) {
        if (g_glob->field_178 != 0) {
          g_glob->field_178 = 0;
        }
      }
    }
  }
}
