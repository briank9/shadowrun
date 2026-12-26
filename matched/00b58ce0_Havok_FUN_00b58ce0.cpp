// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Physics] Destructor with nothing to clean up: sets the vtable back to 00fecdfc (hkPhantomListener).
// NAME: hkPhantomListener_dtor
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00b58ce0
Adept::OrderForm::~OrderForm() {}
