// STATUS: MATCH
// DOES: [Network] Returns the second name at offset 0x260 when the flag at offset 0x254 is set, else the first one at offset 0xf0; virtual function 2 of sr::SrLiveAdvertisedGame.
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
