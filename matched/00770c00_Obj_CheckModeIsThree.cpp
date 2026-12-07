// STATUS: 0.0% first draft
// FUNCTION: 00770c00
struct Inner { char pad_0[0xa5c]; int val; };
struct Obj {
  int mode;
  char pad_4[0x70];
  Inner* a;
  Inner* b;
  int Obj_CheckModeIsThree();
};

int Obj::Obj_CheckModeIsThree() {
  int m = mode;
  if (m != 6) {
    Inner* p = a;
    return p->val == 3;
  }
  Inner* q = b;
  return q->val == 3;
}
