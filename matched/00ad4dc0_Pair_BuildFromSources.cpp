// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Fills the query for one constraint with its two bodies and builds the data for the solver.
// NAME: hkSolver_buildJacobianElement
struct Body {
    char pad0[0x64];
    unsigned int off64;
    char pad68[0xb0 - 0x68];
    char offB0;
};
struct Node {
    unsigned short kind;
};
struct Src {
    int f0;
    Body* b1;
    Body* b2;
    Node* node;
    unsigned short f10;
    char pad12[0x1c - 0x12];
    int f1c;
};
struct Out {
    char pad0[0x30];
    unsigned int f30;
    unsigned int f34;
    void* f38;
    void* f3c;
    char pad40[0x48 - 0x40];
    int f48;
    int f4c;
    unsigned int f50;
    unsigned int f54;
    int f58;
};
struct hkBool { char m_bool; __forceinline hkBool(bool b) { m_bool = b; } };
extern "C" void __cdecl Tail_bf06c0(Node* n, Out* o, hkBool flag, int a4);
extern "C" void __cdecl Call_be6010(Node* n, int k, Out* o, int a4);
// FUNCTION: 00ad4dc0
void __cdecl Havok_FUN_00ad4dc0(Src* src, Out* out, int base, int a4) {
    Body* b1 = src->b1;
    Body* b2 = src->b2;
    out->f30 = b1->off64 + base;
    out->f34 = b2->off64 + base;
    out->f38 = &b1->offB0;
    out->f3c = &b2->offB0;
    out->f48 = src->f0;
    int f1c = src->f1c; out->f4c = f1c;
    out->f50 = (unsigned short)(b1->off64 >> 7);
    out->f54 = (unsigned short)(b2->off64 >> 7);
    out->f58 = out->f4c;
    unsigned short k = src->f10;
    Node* n = src->node;
    if (n->kind == 0x16) {
        Tail_bf06c0(n, out, hkBool(true), a4);
    } else {
        Call_be6010(n, k, out, a4);
    }
}
