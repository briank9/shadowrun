// STATUS: MATCH (from twin 008497f0)
// DOES: [AI] Copies 8 values of a 44-byte record from the second argument to the given record; does nothing when the first argument is null.
struct Vector { float x, y, z; };
struct Record {
  Vector position;
  bool first, second;
  int id;
  double a, b;
  int value;
  Record& operator=(const Record& r) {
    position = r.position;
    first = r.first;
    second = r.second;
    id = r.id;
    a = r.a;
    b = r.b;
    value = r.value;
    return *this;
  }
};

// FUNCTION: 008492d0
void CopyRecordIfNotNull(Record* out, const Record* in) {
  if (out) *out = *in;
}
