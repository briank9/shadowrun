// STATUS: MATCH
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
