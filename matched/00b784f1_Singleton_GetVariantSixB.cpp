// STATUS: MATCH
// FLAGS: /O1 /Gy
// Singleton_GetVariantSix: function-local static (default variant from a by-value maker, destroyed atexit),
// set to type 6 with payload 0x80000000 on every call.
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeEmptyVariant();

// FUNCTION: 00b784f1
Variant* GetVariantSix() {
  static Variant s = MakeEmptyVariant();
  s.v[0] = 6;
  s.v[1] = 0x80000000;
  return &s;
}
