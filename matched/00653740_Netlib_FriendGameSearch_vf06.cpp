// STATUS: 82.1% original zeroes al once and compares bytes against al (cmp [x],al), with a separate xor al,al exit; ours folds the zero to cmp [x],0
struct FriendGameSearch {
  virtual bool vf06();
  char pad_4[0x90];
  char f94;          // base.field_94
  char f95;          // base.field_95
  char pad_96[0x2a];
  int fc0;           // +0xc0
};

// FUNCTION: 00653740
bool FriendGameSearch::vf06() {
  bool r = false;
  if (f94 != r && f95 == r) {
    if (fc0 > 0 && fc0 <= 3) {
      r = true;
    }
  }
  return r;
}
