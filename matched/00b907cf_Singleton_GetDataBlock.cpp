// STATUS: MATCH
// FLAGS: /O1 /Gy
// Singleton_GetVariantTypeThree: function-local static initialised from a by-value (__stdcall) maker, destroyed atexit.
struct Variant {
  int v[4];
  ~Variant();
};
Variant __stdcall MakeVariant(int type);

// FUNCTION: 00b907cf
Variant* GetVariant() {
  static Variant s = MakeVariant(0x5840);
  return &s;
}
