// STATUS: MATCH
struct B63c700 {
  char pad_0[0xadc];
  unsigned char fadc;
  char pad_add[9];
  unsigned char fae6;
  bool Query();
};
// FUNCTION: 0063c700
bool B63c700::Query() {
  const int b = (fadc != 0 || fae6 != 0);
  return ((unsigned char)b) ? false : true;
}
