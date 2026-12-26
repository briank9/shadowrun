// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Physics] Destructor with nothing to clean up: sets the vtable back to 00fcd384 (hkMoppModifier).
// NAME: hkMoppModifier_dtor
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00a5b7c0
Adept::OrderForm::~OrderForm() {}
