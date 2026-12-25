// STATUS: MATCH
// DOES: [Lights] Returns the given value; virtual function 29 of sr::srLightManager.
struct srLightManager {
  unsigned char vf1D(unsigned char a, int b, int c);
};

// FUNCTION: 006fbb80
unsigned char srLightManager::vf1D(unsigned char a, int b, int c) {
  return a;
}
