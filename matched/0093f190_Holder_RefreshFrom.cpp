// STATUS: MATCH
// DOES: [Weapons] Returns the address of a part of the given weapon: at offset 0x374 while the state at offset 0xf98 is 2 or 3, else the one at offset 0x384 or 0x360 that belongs to the present model.
// FUNCTION: 0093f190
struct Sub {
    void A();
    void B();
};
char State_IsBusyOrPending();
void __stdcall Holder_RefreshFrom(Sub* s) {
    if (State_IsBusyOrPending() != 0) {
        s->A();
        return;
    }
    s->B();
}
