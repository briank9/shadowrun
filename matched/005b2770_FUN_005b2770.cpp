// STATUS: MATCH
// DOES: [Scripts] Returns whether the present time is later than the start time at offset 0x60 plus the time at offset 0x50.
struct G30 { char pad[0x30]; double d30; };
extern G30* g_cfg_5b;
struct Obj5b {
  char pad_0[0x50];
  float f50;
  char pad_54[0xc];
  double d60;
  int Check();
};
// FUNCTION: 005b2770
int Obj5b::Check() {
  double b = f50 + d60;
  if (g_cfg_5b->d30 > b) return 1;
  return 0;
}
