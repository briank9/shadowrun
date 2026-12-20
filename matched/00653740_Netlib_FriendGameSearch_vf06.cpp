struct FriendGameSearch {
  virtual bool vf06();
  char pad_4[0x90];
  char f94;
  char f95;
  char pad_96[0x2a];
  int fc0;
};
// FUNCTION: 00653740
bool FriendGameSearch::vf06() {
  bool r = false;
  if (f94 && !f95)
    r = (fc0 > 0 && fc0 <= 3);
  return r;
}
