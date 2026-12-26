// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Runs all atoms in front of the contact that change it, before the contact is worked out.
// NAME: hkSimpleContactConstraintData_applyModifiersAtStart
// FILLER: no-code knob: J_(x) is x ? x : x, it stops the value being folded into its use
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Atom {
    unsigned short type;
    char pad2[0x12];
    Atom* next;
    void fn17(int a, int b, int c, int d, int e);
    void fn18(int a, int b, int c, int d, int e);
    void fn1a(int a, int b, int c, int d, int e);
};
struct Container { char pad0[0x10]; Atom* first; };
struct Data {
    char pad0[0x24];
    Container* m_24;
    void vf0B(int a, int b, int c, int d, int e);
};
#define A_ a
#define B_ b
// FUNCTION: 00ade260
void Data::vf0B(int a, int b, int c, int d, int e) {
    Atom* p = J_(m_24)->first; // FILLER: see the header
    if (!p) return;
    while (p->type >= 0x17) {
        switch (p->type) {
        case 0x17: p->fn17(A_, B_, c, d, e); break;
        case 0x18: p->fn18(A_, B_, c, d, e); break;
        case 0x1a: p->fn1a(A_, B_, c, d, e); break;
        }
        p = p->next;
    }
}
