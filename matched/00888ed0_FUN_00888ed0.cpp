// STATUS: 40.5% null-path zero folds to mov al,1 (original keeps xor eax + sete cl on both returns)
struct Vec8Range {
  int pad_0;
  int begin;                                           // +0x04
  int end;                                             // +0x08
  bool IsEmpty() const;
};

// FUNCTION: 00888ed0
bool Vec8Range::IsEmpty() const {
  int n = begin ? (end - begin) >> 3 : 0;
  return n == 0;
}
