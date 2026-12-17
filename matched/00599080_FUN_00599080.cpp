// STATUS: MATCH
struct Arr {
  unsigned* data;
  void Get(unsigned** out, int idx);
};

// FUNCTION: 00599080
void Arr::Get(unsigned** out, int idx) {
  *out = data + 9 * idx;
}
