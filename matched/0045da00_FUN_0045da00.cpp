// STATUS: MATCH
// DOES: [Containers] Returns the place the given number of 24-byte entries behind an iterator.
struct Arr24 {
  unsigned char* data;
  void Get(unsigned char** out, int idx);
};

// FUNCTION: 0045da00
void Arr24::Get(unsigned char** out, int idx) {
  *out = data + 24 * idx;
}
