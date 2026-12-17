// STATUS: MATCH
struct Arr24 {
  unsigned char* data;
  void Get(unsigned char** out, int idx);
};

// FUNCTION: 0045da00
void Arr24::Get(unsigned char** out, int idx) {
  *out = data + 24 * idx;
}
