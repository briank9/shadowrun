// STATUS: MATCH
// Havok_MarkAtOffset: p[this->off] = 0xff.
struct HkMark {
  int off;
  void Mark(char* p);
};

// FUNCTION: 00adea00
void HkMark::Mark(char* p) {
  p[off] = (char)-1;
}
