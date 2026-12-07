// STATUS: 38.5% original keeps mode in eax and reuses ecx for the pointer; ours keeps ecx and uses other regs
// FUNCTION: 00770c00
struct Inner { char pad_0[0xa5c]; int val; };
struct Obj {
  int mode;
  char pad_4[0x70];
  Inner* a;
  Inner* b;
  bool Obj_CheckModeIsThree();
};

bool Obj::Obj_CheckModeIsThree() {
  if (mode == 6) {
    Inner* p = b;
    return p->val == 3;
  }
  Inner* q = a;
  return q->val == 3;
}
