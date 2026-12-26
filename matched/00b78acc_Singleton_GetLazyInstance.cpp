// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the standard value of a menu property at 019878cc (kind 2, whole number with the value 0); builds it at the first call and registers its clean-up 00f013fd.
// Singleton_GetVariantTypeThree: function-local static initialised from a by-value (__stdcall) maker, destroyed atexit.
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeVariant(int type);

// FUNCTION: 00b78acc
Variant* GetVariant() {
  static Variant s = MakeVariant(0);
  return &s;
}
