// STATUS: MATCH
// FUNCTION: 008c53b0
struct S {
  char pad_0[0x34];
  int f_34;
  bool FUN_008c53b0();
};
bool S::FUN_008c53b0() { bool r = f_34 != 0; return r; }
