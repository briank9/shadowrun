// STATUS: MATCH
// DOES: [Containers] Returns the place the given number of 12-byte entries behind an iterator.
struct Arr3_00505e90 {
  unsigned* data;
  void Get(unsigned** out, int idx);
};

// FUNCTION: 00505e90
void Arr3_00505e90::Get(unsigned** out, int idx) {
  *out = data + 3 * idx;
}
