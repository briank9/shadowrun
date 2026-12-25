// STATUS: MATCH (inverted ternary condition (!begin ? 0 : n) flips block layout)
// DOES: [Containers] Returns whether an array of 8-byte entries is empty or has no memory (start pointer at offset 4, end pointer at offset 8).
struct Vec8Range {
  int pad_0;
  int begin;                                           // +0x04
  int end;                                             // +0x08
  bool IsEmpty() const;
};

// FUNCTION: 00888ed0
bool Vec8Range::IsEmpty() const {
  int n = !begin ? 0 : (end - begin) >> 3;
  return n == 0;
}
