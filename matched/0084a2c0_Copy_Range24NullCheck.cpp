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

// FUNCTION: 0084a2c0
void Copy_Range24NullCheck(Record* out, unsigned count, const Record& value) {
  for (; count > 0; --count, ++out)
    new (out) Record(value);
}
