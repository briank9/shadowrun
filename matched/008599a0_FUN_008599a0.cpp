// STATUS: MATCH (automatch: twin of 00505a30)
// DOES: [Containers] Fills a range of 12-byte entries with copies of one value.
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 008599a0
void FUN_008599a0(float* first, float* last, float* src) {
  for (; first != last; first = first + 3) {
    first[0] = src[0];
    first[1] = src[1];
    first[2] = src[2];
  }
}
