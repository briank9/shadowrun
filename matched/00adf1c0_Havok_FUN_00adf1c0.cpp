// STATUS: MATCH
// DOES: [Physics] Returns the last atom that changes a constraint, or 0 without one.
// NAME: hkWorldConstraintUtil_findLastModifier_00adf1c0
struct Node1c0 {
    unsigned short kind;
    char pad_2[0x12];
    Node1c0* next;
};
struct Owner1c0 {
    char pad_0[0x10];
    Node1c0* head;
};
// FUNCTION: 00adf1c0
Node1c0* __cdecl FUN_00adf1c0(Owner1c0* p) {
    Node1c0* x = p->head;
    if (!x) return x;
    Node1c0* y = x->next;
    if (y->kind < 0x17) return x;
    do {
        x = y;
        y = y->next;
    } while (y->kind >= 0x17);
    return x;
}
