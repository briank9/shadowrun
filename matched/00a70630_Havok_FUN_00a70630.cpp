// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Physics] Destructor with nothing to clean up: sets the vtable back to 00f30410 (hkRayHitCollector).
// NAME: hkRayHitCollector_dtor_00a70630
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00a70630
Adept::OrderForm::~OrderForm() {}
