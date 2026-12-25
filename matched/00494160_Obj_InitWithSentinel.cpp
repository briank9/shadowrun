// STATUS: MATCH
// DOES: [Data] Sets the 32-bit values at 7 places from offset 4 to 0x1c of the object to zero, stores the given value at offset 0 of the object, sets the 32-bit value at offset 0x20 of the object to -1 and returns the object.
// FUNCTION: 00494160
struct Obj {
  int a;
  int z[7];
  int tail;
  Obj& Init(int v);
};
Obj& Obj::Init(int v) {
  z[0] = 0; z[1] = 0; z[2] = 0; z[3] = 0; z[4] = 0; z[5] = 0; z[6] = 0;
  a = v;
  tail = -1;
  return *this;
}
