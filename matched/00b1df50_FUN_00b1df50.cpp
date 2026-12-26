// STATUS: MATCH
// DOES: [Physics] Calls a function of a listener with both bodies, a value of the movable one and the contact data.
// NAME: hkToiEvent_CallListener_00b1df50
struct Nd_00b1df50 { char pad_0[0x90]; int x90; char pad_94[0xa8 - 0x94]; unsigned char ba8; };
struct VO_00b1df50 {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
  virtual void s4(); virtual void s5(); virtual void s6();
  virtual void Do(char* a, char* b, int c, char* d);
};
struct P_00b1df50 {
  char pad_0[4];
  Nd_00b1df50* m4;
  Nd_00b1df50* m8;
  char pad_c[4];
  char m10[8];
  VO_00b1df50* m18;
};
// FUNCTION: 00b1df50
void __stdcall F_00b1df50(P_00b1df50* p) {
  Nd_00b1df50* n = p->m4;
  int v = (n->ba8 != 7) ? n->x90 : p->m8->x90;
  VO_00b1df50* o = p->m18;
  o->Do((char*)n + 0x10, (char*)p->m8 + 0x10, v, (char*)p + 0x10);
}
