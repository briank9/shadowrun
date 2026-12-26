// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Rendering] Destructor with nothing to clean up: sets the vtable back to 00f2011c (hkBaseObject).
// NAME: hkBaseObject_dtor_00bd42f0
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00bd42f0
Adept::OrderForm::~OrderForm() {}
