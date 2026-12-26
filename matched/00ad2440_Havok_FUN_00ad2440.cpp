// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Physics] Destructor with nothing to clean up: sets the vtable back to 00fe9de8 (hkWorldDeletionListener).
// NAME: hkWorldDeletionListener_dtor
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00ad2440
Adept::OrderForm::~OrderForm() {}
