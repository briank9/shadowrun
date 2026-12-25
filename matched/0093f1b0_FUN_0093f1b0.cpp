// STATUS: MATCH (automatch: twin of 0093f190)
// DOES: [Weapons] Returns the address of a part of the given weapon: at offset 0x378 while the state at offset 0xf98 is 2 or 3, else the one at offset 0x388 or 0x364 that belongs to the present model.
// FUNCTION: 0093f1b0
struct Sub {
    void A();
    void B();
};
char State_IsBusyOrPending();
void __stdcall FUN_0093f1b0(Sub* s) {
    if (State_IsBusyOrPending() != 0) {
        s->A();
        return;
    }
    s->B();
}
