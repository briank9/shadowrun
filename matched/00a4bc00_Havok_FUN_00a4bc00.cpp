// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Core] Destructor with nothing to clean up: sets the vtable back to 00f2011c (hkBaseObject).
// NAME: hkBaseObject_dtor_00a4bc00
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00a4bc00
Adept::OrderForm::~OrderForm() {}
