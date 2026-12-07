// STATUS: MATCH
// FLAGS: /O1 /Gy
// Singleton_GetVariantFive: function-local static (default variant from a by-value maker, destroyed atexit),
// set to type 1 with a zero payload on every call.
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeEmptyVariant();

// FUNCTION: 00b77e26
Variant* GetVariantFive() {
  static Variant s = MakeEmptyVariant();
  s.v[1] = 0;
  s.v[0] = 1;
  return &s;
}
