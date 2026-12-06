// STATUS: MATCH
struct SrLiveAdvertisedGame {
  char pad_0[0xf0];
  unsigned long field_f0;
  char pad_f4[0x254 - 0xf4];
  unsigned char field_254;
  char pad_255[0x260 - 0x255];
  unsigned long field_260;
  unsigned long* vf02();
};

// FUNCTION: 0073b1b0
unsigned long* SrLiveAdvertisedGame::vf02() {
  unsigned long* p = &field_260;
  if (field_254 == 0) {
    p = &field_f0;
  }
  return p;
}
