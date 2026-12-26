// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Physics] Destructor with nothing to clean up: sets the vtable back to 00f2a7ac (hkCdPointCollector).
// NAME: hkCdPointCollector_dtor_00a73700
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00a73700
Adept::OrderForm::~OrderForm() {}
