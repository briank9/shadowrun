// STATUS: MATCH
// DOES: [Physics] Empties the collector that keeps the nearest hit of a ray.
// NAME: HavokClosestHit_Reset
extern const float g_f0b038;
struct Init5415 {
  int pad0;
  float f4;
  char p8[0x20 - 8];
  float f20;
  int f24;
  char p28[0x30 - 0x28];
  int f30;
  char p34[0x50 - 0x34];
  int f50;
  char p54[0x60 - 0x54];
  int f60;
  void Reset();
};
// FUNCTION: 0060b6d0
void Init5415::Reset() {
  float k = g_f0b038;
  f60 = 0;
  f20 = k;
  f24 = -1;
  f50 = 0;
  f30 = -1;
  f4 = k;
}
