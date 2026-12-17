// STATUS: MATCH
struct Arr40 {
  unsigned char* data;
  void Get(unsigned char** out, int idx);
};

// FUNCTION: 00462040
void Arr40::Get(unsigned char** out, int idx) {
  *out = data + 40 * idx;
}
