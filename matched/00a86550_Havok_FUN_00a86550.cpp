// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Physics] Destructor with nothing to clean up: sets the vtable back to 00f20124 (hkCdBodyPairCollector).
// NAME: hkCdBodyPairCollector_dtor_00a86550
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00a86550
Adept::OrderForm::~OrderForm() {}
