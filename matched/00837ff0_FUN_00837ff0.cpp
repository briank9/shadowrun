// STATUS: MATCH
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
