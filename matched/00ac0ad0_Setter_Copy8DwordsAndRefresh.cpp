// STATUS: MATCH
// DOES: [Physics] Gives a box phantom another box and enters it in the search structure.
// NAME: hkAabbPhantom_setAabb
struct Setter {
  char pad_0[0x70];
  float v[8];                                          // +0x70
  void Copy8DwordsAndRefresh(const float* src);
  void NetRefresh(float* p);
};

// FUNCTION: 00ac0ad0
void Setter::Copy8DwordsAndRefresh(const float* src) {
  float* d = v;
  d[0] = src[0];
  d[1] = src[1];
  d[2] = src[2];
  d[3] = src[3];
  d[4] = src[4];
  d[5] = src[5];
  d[6] = src[6];
  d[7] = src[7];
  NetRefresh(d);
}
