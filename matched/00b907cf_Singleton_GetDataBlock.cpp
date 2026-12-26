// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the usual value of the property "PressKey" of a control (key 0x5840, accept) and builds it at the first call.
// NAME: XuiControl_GetDefaultPressKey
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
