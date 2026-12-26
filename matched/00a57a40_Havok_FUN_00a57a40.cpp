// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Physics] Destructor with nothing to clean up: sets the vtable back to 00f2011c (hkBaseObject).
// NAME: hkBaseObject_dtor_00a57a40
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00a57a40
Adept::OrderForm::~OrderForm() {}
