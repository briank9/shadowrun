// STATUS: MATCH
// DOES: [Network] Returns whether two session key pairs are different.
// NAME: SessionKeyPair_Differs
int CompareBytes(const void *a, const void *b, unsigned size);
template <int Size> struct Key {
  bool empty;
  char pad;
  char bytes[Size];
  bool operator==(const Key &other) const {
    if (empty)
      return other.empty;
    return CompareBytes(bytes, other.bytes, Size) == 0;
  }
};
struct Obj {
  char pad[0x44];
  Key<8> first;
  Key<16> second;
  int CompareKeyFieldsDiffer(const Obj &other) const;
};

// FUNCTION: 004531a0
int Obj::CompareKeyFieldsDiffer(const Obj &other) const {
  if (first == other.first && second == other.second)
    return 0;
  return 1;
}
