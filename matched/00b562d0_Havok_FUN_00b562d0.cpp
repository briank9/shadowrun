// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Physics] Destructor with nothing to clean up: sets the vtable back to 00fecc08 (hkEntityListener).
// NAME: hkEntityListener_dtor
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00b562d0
Adept::OrderForm::~OrderForm() {}
