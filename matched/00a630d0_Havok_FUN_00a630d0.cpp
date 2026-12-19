// STATUS: PARTIAL
// Havok_FUN_00a630d0 (00a630d0)
extern "C" void __cdecl f_a4dbe0(void* arr, int newCap, int elemSize);
struct Base1 {
  Base1(int x);
  virtual ~Base1();
  int pad[3];
};
struct Base2 {
  virtual ~Base2();
  int pad;
};
struct hkArray16 {
  void* m_data;
  int m_size;
  int m_capacityAndFlags;
  hkArray16() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
  void reserve(int n) {
    int cap = m_capacityAndFlags & 0x3fffffff;
    if (cap < n) {
      int dbl = cap * 2;
      if (dbl <= n) dbl = n;
      f_a4dbe0(this, dbl, 0x10);
    }
  }
};
struct Obj : public Base1, public Base2 {
  hkArray16 m_18;
  void f_a62c30(void* a, void* b, int zero);
  void f_a62940();
  Obj(void* a, void* b);
};
// FUNCTION: 00a630d0 ??0Obj@@QAE@PAX0@Z
Obj::Obj(void* a, void* b) : Base1(0xa) {
  m_18.reserve(4);
  f_a62c30(a, b, 0);
  f_a62940();
}
