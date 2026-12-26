// STATUS: MATCH
// DOES: [Containers] Removes an array entry by putting the last one in its place.
// NAME: hkArray_EraseSwap_00aaa2c0
// FUNCTION: 00aaa2c0
struct Ring5012 { int* data; unsigned short n; void Fn(int idx); };
void Ring5012::Fn(int idx) {
  data[idx] = data[--n];
}
