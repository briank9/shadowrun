// STATUS: MATCH
// DOES: [Core] Moves a range of 48-byte records towards the end, last one first.
// NAME: Array48_CopyBackward_00849240
struct Record {
  float x, y, z;
  bool first, second;
  int id;
  double a, b;
  int value;

  Record& operator=(const Record& r) {
    x = r.x;
    y = r.y;
    z = r.z;
    first = r.first;
    second = r.second;
    id = r.id;
    a = r.a;
    b = r.b;
    value = r.value;
    return *this;
  }
};

// FUNCTION: 00849240
Record* Records_CopyBackward48(const Record* first, const Record* last, Record* out) {
  while (first != last)
    *--out = *--last;
  return out;
}
