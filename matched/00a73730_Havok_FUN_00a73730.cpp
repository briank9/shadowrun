// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Physics] Destructor with nothing to clean up: sets the vtable back to 00f20124 (hkCdBodyPairCollector).
// NAME: hkCdBodyPairCollector_dtor_00a73730
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00a73730
Adept::OrderForm::~OrderForm() {}
