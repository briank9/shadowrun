// STATUS: 53.8% base call, vptr and zero stores all present; compiler emits the vptr store last (original: vptr first)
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
  f20 = 0;
  f24 = 0;
  return this;
}
