// STATUS: MATCH (automatch: twin of 0093f190)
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
