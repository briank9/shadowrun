// STATUS: MATCH (automatch: twin of 00bc84d0)
// DOES: [Core] Destructor with nothing to clean up: sets the vtable back to 00ff644c (Dice).
// NAME: Dice_dtor
namespace Adept {
struct OrderForm {
    virtual ~OrderForm();
};
}
// FUNCTION: 00bc4320
Adept::OrderForm::~OrderForm() {}
