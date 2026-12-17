// STATUS: MATCH
struct Timer {
  char pad0[0x2c];
  float acc;                                           // +0x2c
  char pad1[0x3c - 0x30];
  float lim;                                           // +0x3c
  bool Tick(float dt);
};
// FUNCTION: 008b2d70
bool Timer::Tick(float dt) {
  float p = (float)((double)lim * (double)dt);
  acc = (float)((double)p + (double)acc);
  bool r = (double)acc >= (double)lim;
  return r;
}
