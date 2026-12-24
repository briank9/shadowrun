// STATUS: MATCH
// DOES: [AI] Returns a value of an AI by its number, such as health, number alive, passive, panic or combat.
// NAME: gaia::AI::GetProperty
namespace gaia {
struct Encounter {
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
  virtual int GetI5();        // 0x16c
  virtual int GetI4();        // 0x170
  virtual float GetF1();      // 0x174
  virtual void s94();         // 0x178
  virtual float GetF0();      // 0x17c
  virtual void s96();         // 0x180
  virtual float GetF2();      // 0x184
  virtual float GetStat(int i); // 0x188
  virtual bool GetB3();       // 0x18c
  float GetValue(int which, int unused);
};
// FUNCTION: 005c6530
float Encounter::GetValue(int which, int unused)
{
  switch (which) {
  case 0: return GetF0();
  case 1: return GetF1();
  case 2: return GetF2();
  case 3: return GetB3();
  case 4: return (float)GetI4();
  case 5: return (float)GetI5();
  case 6: return GetStat(6);
  case 7: return GetStat(7);
  case 8: return GetStat(8);
  case 9: return GetStat(9);
  case 10: return GetStat(10);
  case 11: return GetStat(11);
  case 12: return GetStat(12);
  }
  return 0.0f;
}
}
