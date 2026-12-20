// STATUS: 94.9%
// FUNCTION: 00770c00
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy
struct Inner { char pad_0[0xa5c]; int val; };
struct Obj {
  volatile int mode;
  char pad_4[0x70];
  Inner* a;
  Inner* b;
  bool Obj_CheckModeIsThree();
};
bool Obj::Obj_CheckModeIsThree() {
  if (mode == 6) {
    return b->val == 3;
  }
  return a->val == 3;
}
