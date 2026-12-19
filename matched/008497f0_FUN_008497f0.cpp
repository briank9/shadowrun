// STATUS: 100.0% MATCH (__stdcall copy-if-not-null, not placement-new loop)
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

// FUNCTION: 008497f0
void __stdcall CopyRecordIfNotNull(Record* out, const Record* in) {
  if (out) *out = *in;
}
