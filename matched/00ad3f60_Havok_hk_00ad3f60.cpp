// STATUS: MATCH
// FUNCTION: 0x00ad3f60
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Moves a number of bodies by a step, each from its entry in the solver.
// NAME: hkSolver_IntegrateBodiesOneByOne
struct Sub {
    char pad[9];
    unsigned char flag;
};

struct Node {
    char pad[0x64];
    int offset;
    char pad2[0x38];
    Sub sub; // 0xa0
};

struct __declspec(align(16)) LocalData {
    char pad[0x10];
    float v[8];
    char pad2[0x10];
    float v2[8];
    char pad3[0x20];
    void copyFrom(const void* src); // 0xad4a70
};

extern void __cdecl FUN_00ad7d80(int a, int b, LocalData* d, Sub** s, int one, int zero); // 0xad7d80

void __cdecl hk_00ad3f60(int a, int b, int base, Node** nodes, int count) {
    for (int i = 0; i < count; ++i) {
        Node* n = nodes[i];
        Sub* s = &n->sub;
        LocalData ld;
        ld.copyFrom((const void*)(n->offset + base));
        for (int k = 0; k < 8; ++k) ld.v2[k] = ld.v[k];
        unsigned char saved = s->flag;
        s->flag = 0xff;
        FUN_00ad7d80(a, b, &ld, &s, 1, 0);
        s->flag = saved;
    }
}
