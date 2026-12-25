// STATUS: MATCH
// DOES: [AI] Stores the given values at offsets 4 and 0 of the object, sets the 32-bit value at offset 8 of the object to -1 and returns the object.
// thiscall, (int, float) stack args, ret 8: +4 = float (stored first), +0 = int, +8 = -1; returns this.
struct Trip {
  int a;
  float b;
  int c;
  Trip* FUN_00837ff0(int x, float y);
};

// FUNCTION: 00837ff0
Trip* Trip::FUN_00837ff0(int x, float y) {
  b = y;
  a = x;
  c = -1;
  return this;
}
