// STATUS: MATCH
// DOES: [Physics] Passes three values on to another function of the shape (the source holds only this call).
// NAME: hkConvexVerticesShape_CallHelper_00a68830
// Havok_FUN_00a68830 (00a68830)
struct Elem { char pad[0x30]; };
struct hkArray {
  Elem* m_data;
  int m_size;
  int m_capacityAndFlags;
};
struct Obj {
  virtual void vf00();
  virtual void vf04();
  virtual void vf08(int a, int b, Elem* data, int sizeBytes, int capBytes);
  void f_00a68830(int a, int b, hkArray* arr) {
    if ((arr->m_capacityAndFlags & 0x80000000) == 0) {
      int cap = arr->m_capacityAndFlags & 0x3fffffff;
      vf08(a, b, arr->m_data, arr->m_size * 48, cap * 48);
    }
  }
};
// FUNCTION: 00a68830 ?f_00a68830@Obj@@QAEXHHPAUhkArray@@@Z
void fn(Obj* o, int a, int b, hkArray* arr) { o->f_00a68830(a, b, arr); }
