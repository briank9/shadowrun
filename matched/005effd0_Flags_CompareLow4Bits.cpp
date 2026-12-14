// STATUS: MATCH
struct Flags {
  unsigned bits;
  bool operator==(const Flags& rhs) const {
    return (bits & 1) == (rhs.bits & 1) &&
           (bits & 2) == (rhs.bits & 2) &&
           (bits & 4) == (rhs.bits & 4) &&
           (bits & 8) == (rhs.bits & 8);
  }
  bool operator!=(const Flags& rhs) const;
};

// FUNCTION: 005effd0
bool Flags::operator!=(const Flags& rhs) const {
  return !(*this == rhs);
}
