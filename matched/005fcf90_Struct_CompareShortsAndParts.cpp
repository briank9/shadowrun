// STATUS: MATCH
// DOES: [AI] Returns whether two blocks of the AI map are equal in all numbers and both parts.
struct FirstPart {
  char data[0x20];
  bool operator==(const FirstPart& other) const;
};
struct SecondPart {
  bool operator==(const SecondPart& other) const;
};
struct Record {
  short a, b, c, d;
  FirstPart first;
  SecondPart second;
  bool Struct_CompareShortsAndParts(const Record& other) const;
};

// FUNCTION: 005fcf90
bool Record::Struct_CompareShortsAndParts(const Record& other) const {
  if (a == other.a && b == other.b &&
         first == other.first && second == other.second &&
         c == other.c && d == other.d)
    return true;
  return false;
}
