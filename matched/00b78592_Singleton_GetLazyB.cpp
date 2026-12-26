// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the standard value 0 (whole number) for menu properties and builds it at the first use.
// NAME: XuiDefault_IntZeroB_00b78592
// Singleton_GetVariantTypeThree: function-local static initialised from a by-value (__stdcall) maker, destroyed atexit.
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeVariant(int type);

// FUNCTION: 00b78592
Variant* GetVariant() {
  static Variant s = MakeVariant(0);
  return &s;
}
