// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: MATCH
// DOES: [AI] Clears the flag at offset 0x191 when the time at offset 0x1c8 has passed, or while the flag at offset 0x178 of the AI world is set.
struct Clock { char pad0[0x30]; double t; };
struct Global { char pad0[0x178]; char flag; };
extern Global* g_glob;
struct Obj {
  char pad0[0x14];
  Clock* clk;
  char pad1[0x191 - 0x18];
  char f191;
  char pad2[0x1c8 - 0x192];
  double d1c8;
  void UpdateTimeoutFlag();
};

// FUNCTION: 005f4c90
void Obj::UpdateTimeoutFlag() {
  double t = clk->t;
  if (t > d1c8 || g_glob->flag != 0) f191 = 0;
}
