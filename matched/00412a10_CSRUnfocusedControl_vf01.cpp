// STATUS: MATCH
// NAME: CSRUnfocusedControl::HandleMessage
// DOES: [Menus] Answers the menu message that asks whether the control may take the focus with no.
// FUNCTION: 00412a10
struct CSRUnfocusedCtx {
    int pad_0;
    int kind;
    int flag;
    int pad_c;
    int* ptr;
};
struct CSRUnfocusedControl {
    int vf01(CSRUnfocusedCtx* c);
};
int CSRUnfocusedControl::vf01(CSRUnfocusedCtx* c) {
    if (c->kind == 0xb) {
        c->flag = 1;
        *c->ptr = 0;
    }
    return 0;
}
