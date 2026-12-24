// STATUS: MATCH
// DOES: [AI] Returns the difficulty value number 6 for the AI that watches an opponent.
// NAME: sr::srThreat::GetDifficultyValue
struct ThreatSvc {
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
  virtual void s35(int a, int b);
};
extern ThreatSvc* g_threatSvc;   // DAT_01277b7c
namespace sr {
struct srThreat {
  void vf0D(int a);
};
}

// FUNCTION: 009575a0
void sr::srThreat::vf0D(int a) {
  g_threatSvc->s35(6, a);
}
