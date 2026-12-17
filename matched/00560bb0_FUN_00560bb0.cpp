// STATUS: MATCH
struct P {
  int f_0;
  int f_4;
};
struct S {
  P* f_0;
  int f_4;
  bool FUN_00560bb0();
};

// FUNCTION: 00560bb0
bool S::FUN_00560bb0() {
  return f_4 == f_0->f_4;
}
