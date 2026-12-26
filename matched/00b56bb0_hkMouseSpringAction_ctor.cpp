// STATUS: MATCH
// DOES: [Physics] If the argument is not zero, calls 00c21610 on the argument with 0 and 0 and sets the vtable 00fecc78 (hkMouseSpringAction) of the argument.
// FUNCTION: 00b56bb0
extern void* hkMouseSpringAction_vftable;
struct hkMouseSpringAction {
    void* vptr;
    void baseCtor(int a, int b);
};
void __cdecl Init(hkMouseSpringAction* p) {
    if (p) {
        p->baseCtor(0, 0);
        p->vptr = &hkMouseSpringAction_vftable;
    }
}
