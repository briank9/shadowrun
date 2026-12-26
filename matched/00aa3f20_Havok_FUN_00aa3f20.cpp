// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Physics] Destructor with nothing to clean up: sets the vtable back to 00f304c4 (hkBroadPhaseCastCollector).
// NAME: hkBroadPhaseCastCollector_dtor_00aa3f20
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00aa3f20
Adept::OrderForm::~OrderForm() {}
