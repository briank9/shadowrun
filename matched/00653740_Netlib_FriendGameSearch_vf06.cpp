// STATUS: MATCH
// DOES: [Network] Returns whether the search for matches of friends is still asking: it was started, is not finished and is in one of the steps 1 to 3.
// NAME: Netlib::FriendGameSearch::IsRequestRunning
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
