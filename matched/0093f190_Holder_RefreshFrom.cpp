// STATUS: MATCH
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
