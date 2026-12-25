// STATUS: MATCH
// DOES: [Containers] Returns the place the given number of 40-byte entries behind an iterator.
struct Arr40 {
  unsigned char* data;
  void Get(unsigned char** out, int idx);
};

// FUNCTION: 00462040
void Arr40::Get(unsigned char** out, int idx) {
  *out = data + 40 * idx;
}
