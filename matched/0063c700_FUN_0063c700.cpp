// STATUS: 0063c700 43.2% partial: the original builds the bool through a constant int temp; shape not yet found
struct B63c700 {
  char pad_0[0xadc];
  unsigned char fadc;
  char pad_add[9];
  unsigned char fae6;
  bool Query();
};
// FUNCTION: 0063c700
bool B63c700::Query() {
  return !(fadc != 0 || fae6 != 0);
}
