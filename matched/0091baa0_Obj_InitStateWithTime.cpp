// STATUS: MATCH
// DOES: [HUD] Starts to show a marker for a call-out: stores its kind and the present time and copies the float at offset 0x1d4 to offset 0xbc.
extern char* DAT_0126deec;
struct StateInitB {
  char pad_0[0xb0];
  int f_b0;
  int f_b4;
  float f_b8;
  float f_bc;
  char pad_c0[0x1d4 - 0xc0];
  float f_1d4;
  void InitStateWithTime(int p);
};
// FUNCTION: 0x0091baa0
void StateInitB::InitStateWithTime(int p) {
  f_bc = f_1d4;
  f_b4 = 0;
  f_b8 = (float)*(double*)(DAT_0126deec + 0x30);
  f_b0 = p;
}
