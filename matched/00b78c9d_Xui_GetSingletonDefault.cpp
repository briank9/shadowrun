// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the standard value of a menu property at 019879bc (kind 3, unsigned number with the value 1); builds it at the first call and registers its clean-up 00f01434.
// Singleton_GetVariantTypeThree: function-local static initialised from a by-value (__stdcall) maker, destroyed atexit.
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeVariant(int type);

// FUNCTION: 00b78c9d
Variant* GetVariant() {
  static Variant s = MakeVariant(1);
  return &s;
}
