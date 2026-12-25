// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Shared] Sets the vtable of the object.
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 008831b0
Adept::OrderForm::~OrderForm() {}
