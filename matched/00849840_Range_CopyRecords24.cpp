// STATUS: MATCH
#include <new>

struct Vector {
  float x, y, z;
};

struct Record {
  Vector position;
  bool first, second;
  int id;
  double a, b;
  int value;

  Record(const Record& r)
    : position(r.position), first(r.first), second(r.second),
      id(r.id), a(r.a), b(r.b), value(r.value) {}
};

// FUNCTION: 00849840
Record* Range_CopyRecords24(const Record* first, const Record* last, Record* out) {
  for (; first != last; ++first, ++out)
    new (out) Record(*first);
  return out;
}
