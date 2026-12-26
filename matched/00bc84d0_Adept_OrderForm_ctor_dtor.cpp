// STATUS: MATCH
// DOES: [Core] Sets the vtable 00ff6520 (Adept::OrderForm); used by sr::OrderFormMeleeDamage::OrderFormMeleeDamage and 1 more function.
// NAME: Obj_SetValues_00bc84d0
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00bc84d0
Adept::OrderForm::~OrderForm() {}
