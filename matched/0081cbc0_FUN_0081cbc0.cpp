// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Sets the 14 numbers of a set of shooting settings to 1.
// NAME: sr::State_Fire::Settings::SetToOnes
extern const float kC;
struct F14 {
  float v[14];
  F14& Fill();
};
// FUNCTION: 0081cbc0
F14& F14::Fill() {
  const float c = kC;
  v[0] = c;
  v[1] = c;
  v[2] = c;
  v[3] = c;
  v[4] = c;
  v[5] = c;
  v[6] = c;
  v[7] = c;
  v[8] = c;
  v[9] = c;
  v[10] = c;
  v[11] = c;
  v[12] = c;
  v[13] = c;
  return *this;
}
