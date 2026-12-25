// STATUS: MATCH (automatch: twin of 00505a30)
// DOES: [Containers] Fills a range of 12-byte entries with copies of one value.
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00859a50
void FUN_00859a50(float* first, float* last, float* src) {
  for (; first != last; first = first + 3) {
    first[0] = src[0];
    first[1] = src[1];
    first[2] = src[2];
  }
}
