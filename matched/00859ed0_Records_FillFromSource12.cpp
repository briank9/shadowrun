// STATUS: MATCH
// DOES: [Containers] Fills a range of 12-byte entries with copies of one value.
// FLAGS: /O2 /Gy /EHsc
// FUNCTION: 00859ed0
void Array_FillVec3Records(float* first, float* last, float* src) {
  for (; first != last; first = first + 3) {
    first[0] = src[0];
    first[1] = src[1];
    first[2] = src[2];
  }
}
