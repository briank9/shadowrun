// STATUS: MATCH
// Obj_CheckCountSetState3
struct S_009085f0 {
  char pad_0[0xd4];
  int count_d4;
  char pad_d8[0xe8 - 0xd8];
  int limit_e8;
  int state_ec;
  float f_f0;
  bool CheckCountSetState3();
};
// FUNCTION: 009085f0
bool S_009085f0::CheckCountSetState3()
{
  int c = count_d4;
  if (c <= -1 || limit_e8 >= c) {
    return false;
  }
  if (state_ec != 3) {
    state_ec = 3;
    f_f0 = 0.0f;
  }
  return true;
}
