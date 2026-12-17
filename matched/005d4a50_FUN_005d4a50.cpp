// STATUS: MATCH
struct Arr {
  unsigned* data;
  void Get(unsigned** out, int idx);
};

// FUNCTION: 005d4a50
void Arr::Get(unsigned** out, int idx) {
  *out = data + 9 * idx;
}
