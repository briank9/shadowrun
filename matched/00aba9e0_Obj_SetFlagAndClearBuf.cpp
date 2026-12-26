// STATUS: MATCH (FLAGS /O2 /Gy instead of /O1 (no /arch:SSE2))
// FLAGS: /O2 /Gy
// DOES: [Physics] Switches the motor of a limited hinge on (and its friction off) or the other way round, and clears the stored solver results.
// NAME: hkLimitedHingeConstraintData_setMotorActive
// Obj_SetFlagAndClearBuf
struct Buf4 { float f[4]; };
struct Link { char pad_0[0x1c]; Buf4* buf_1c; };
struct Owner { char pad_0[0x28]; Link* link_28; };
struct S_00aba9e0 {
  char pad_0[0xa2];
  char flag_a2;
  char pad_a3[0xb6 - 0xa3];
  bool flag_b6;
  void SetFlagAndClearBuf(Owner* p, char v);
};
// FUNCTION: 00aba9e0
void S_00aba9e0::SetFlagAndClearBuf(Owner* p, char v)
{
  flag_a2 = v;
  flag_b6 = (v == 0);
  if (p != 0) {
    Buf4* b = p->link_28->buf_1c;
    if (b != 0) {
      b->f[0] = 0.0f;
      b->f[1] = 0.0f;
      b->f[2] = 0.0f;
      b->f[3] = 0.0f;
    }
  }
}
