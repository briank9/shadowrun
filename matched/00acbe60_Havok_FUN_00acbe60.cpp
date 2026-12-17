// STATUS: 00acbe60 83.3% partial: out pointer register/load order on the true path differs
struct St_acbe60 {
  char pad_0[0xa8];
  unsigned char state;
  void Query(unsigned char* out);
};
// FUNCTION: 00acbe60
void St_acbe60::Query(unsigned char* out) {
  unsigned char r;
  if (state == 7 || state == 6) r = 1; else r = 0;
  *out = r;
}
