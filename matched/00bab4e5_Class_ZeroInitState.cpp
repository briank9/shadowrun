// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Constructor of an entry of the texture cache: everything empty.
// NAME: XuiTextureCacheEntry_ctor
// Class_ZeroInitState: zeroes nineteen state fields (thiscall, returns this)
struct Class {
  unsigned f[19];
  Class* ZeroInitState();
};

// FUNCTION: 00bab4e5
Class* Class::ZeroInitState() {
  f[0] = 0;
  f[1] = 0;
  f[2] = 0;
  unsigned* p = f + 3;
  for (int i = 7; i != 0; i--) {
    *p = 0;
    p++;
  }
  f[10] = 0;
  f[11] = 0;
  f[12] = 0;
  f[13] = 0;
  f[14] = 0;
  f[15] = 0;
  f[16] = 0;
  f[17] = 0;
  f[18] = 0;
  return this;
}
