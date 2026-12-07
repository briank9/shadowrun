// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct SpawnParams {
  char pad_0[0x218];
  float f218;
  float f21c;
  float f220;
  float f224;
  void SetSpawnParams(const float* a, const float* b);
};

// FUNCTION: 00802ec0
void SpawnParams::SetSpawnParams(const float* a, const float* b) {
  f218 = a[0];
  f21c = a[1];
  f220 = a[2];
  f224 = b[0];
}
