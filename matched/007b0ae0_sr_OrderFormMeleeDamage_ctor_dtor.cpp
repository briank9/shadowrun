// STATUS: MATCH
// DOES: [Combat] Creates an empty melee hit order.
// NAME: sr::OrderFormMeleeDamage::OrderFormMeleeDamage
namespace Adept {
struct OrderForm {
  int pad_0[8];
  OrderForm* ctor_dtor();
};
}

extern int g_vftbl_OrderFormMeleeDamage;   // 0x00f4b034

namespace sr {
struct OrderFormMeleeDamage {
  Adept::OrderForm base;
  int f20;
  int f24;
  OrderFormMeleeDamage* ctor_dtor();
};
}

// FUNCTION: 007b0ae0
sr::OrderFormMeleeDamage* sr::OrderFormMeleeDamage::ctor_dtor() {
  base.ctor_dtor();
  *(void**)this = (void*)&g_vftbl_OrderFormMeleeDamage;
  { int& q = f20; q = 0; }
  f24 = 0;
  return this;
}
