// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Physics] Destructor with nothing to clean up: sets the vtable back to 00fcd014 (hkShapeContainer).
// NAME: hkShapeContainer_dtor
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00a55a20
Adept::OrderForm::~OrderForm() {}
