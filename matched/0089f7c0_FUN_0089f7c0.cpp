// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Bots] Creates an empty entry of the weapon wishes of a bot.
// NAME: LoadOutEntry32_Construct
extern int g_1277b08;
extern int g_1277b0c;
struct S89f7 {
  float f0;
  int f4;
  int f8;
  int pad0c;
  int f10;
  int f14;
  float f18;
  int f1c;
  S89f7* Init();
};

// FUNCTION: 0089f7c0
S89f7* S89f7::Init() {
  f0 = 0.0f;
  f10 = 0;
  f14 = 0;
  f8 = 0;
  f4 = 9999;
  f10 = g_1277b08;
  f14 = g_1277b0c;
  f18 = 0.0f;
  f1c = 0;
  return this;
}
