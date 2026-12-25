// STATUS: MATCH (from twin 008497f0)
// DOES: [AI] Copies 8 values of a 44-byte record from the given record to the object.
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

// FUNCTION: 00849150
void __stdcall CopyRecordIfNotNull(Record* out, const Record* in) {
  if (out) *out = *in;
}
