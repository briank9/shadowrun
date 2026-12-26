// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Physics] Destructor with nothing to clean up: sets the vtable back to 00fecd80 (hkConstraintListener).
// NAME: hkConstraintListener_dtor
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00b58480
Adept::OrderForm::~OrderForm() {}
