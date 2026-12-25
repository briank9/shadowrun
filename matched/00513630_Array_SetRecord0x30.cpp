// STATUS: MATCH
// DOES: [Animation] Replaces the matrix with the given number in the list of joint positions.
struct Vector {
  float x, y, z;
  Vector& operator=(const Vector& src) {
    x = src.x;
    y = src.y;
    z = src.z;
    return *this;
  }
};
struct Record {
  Vector a, b, c, d;
};
struct Array {
  char pad[0x260];
  Record* records;
  void Array_SetRecord0x30(int index, const Record& record);
};

// FUNCTION: 00513630
void Array::Array_SetRecord0x30(int index, const Record& record) {
  records[index] = record;
}
