// STATUS: MATCH
// DOES: [Containers] Writes the address of one entry of an array of 36-byte entries, whose pointer is the first value of the object to the 32-bit value at offset 0 of the first argument.
struct Arr {
  unsigned* data;
  void Get(unsigned** out, int idx);
};

// FUNCTION: 00599080
void Arr::Get(unsigned** out, int idx) {
  *out = data + 9 * idx;
}
