// STATUS: MATCH
// DOES: [Player] Lets a character jump, when the second argument is true.
void __stdcall Event_CreateOrderForm(unsigned int);

// FUNCTION: 0x007acfe0
void __stdcall Wrap_CreateOrderFormIfSet(unsigned int param_1, char param_2)
{
    if (param_2 != 0) {
        Event_CreateOrderForm(param_1);
    }
}
