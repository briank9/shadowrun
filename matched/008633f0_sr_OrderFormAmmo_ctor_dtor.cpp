// STATUS: MATCH
// sr::OrderFormAmmo::ctor_dtor: calls Adept::OrderForm::ctor_dtor with 7 args (order 2,4,5,6,3,7,8), writes the
// OrderFormAmmo vtable 0x00f57358 at +0 and clears the field at +0x60; returns this.
// FLAGS: /O2 /Gy
// DOES: [Weapons] Creates the order to make the ammunition of a weapon.
// NAME: sr::OrderFormAmmo::OrderFormAmmo
struct OrderForm {
  void* vftable;                     // +0x00
  char pad_4[0x5c];
  OrderForm* ctor_dtor(int a, int b, int c, int d, int e, int f, int g);   // Adept::OrderForm::ctor_dtor
};

struct OrderFormAmmo {
  OrderForm base;                    // +0x00
  int field_60;                      // +0x60
  OrderFormAmmo* ctor_dtor(int p2, int p3, int p4, int p5, int p6, int p7, int p8);
};

extern char g_OrderFormAmmo_vtable;                 // 0x00f57358 (absolute address, masked)

// FUNCTION: 008633f0
OrderFormAmmo* OrderFormAmmo::ctor_dtor(int p2, int p3, int p4, int p5, int p6, int p7, int p8) {
  base.ctor_dtor(p2, p4, p5, p6, p3, p7, p8);
  base.vftable = &g_OrderFormAmmo_vtable;
  field_60 = 0;
  return this;
}
