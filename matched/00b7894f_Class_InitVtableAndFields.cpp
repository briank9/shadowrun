// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Constructor of the stroke of a figure: standard width and colour, marked as changed.
// NAME: XuiStroke_ctor
extern char VT_00ff0acc[];
struct Src {
  int a0;
  union {
    float f4;
    int i4;
  };
};
Src* __cdecl Singleton_GetVariantSixC();
struct Cls {
  void* vt_0;
  float f4;
  int f8;
  int fc;
  int f10;
  Src* Singleton_GetLazyInit();
  Cls* Class_InitVtableAndFields();
};
// FUNCTION: 00b7894f
Cls* Cls::Class_InitVtableAndFields() {
  vt_0 = VT_00ff0acc;
  f4 = Singleton_GetLazyInit()->f4;
  int v = Singleton_GetVariantSixC()->i4;
  f10 = 0;
  f8 = v;
  fc = 1;
  return this;
}
