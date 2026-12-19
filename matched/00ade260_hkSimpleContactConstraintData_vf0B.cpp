// STATUS: 89.7% same 136B, register swaps only (eax/ecx/edx)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Atom {
    unsigned short type;
    char pad2[0x12];
    Atom* next;
    void __thiscall fn17(int a, int b, int c, int d, int e);
    void __thiscall fn18(int a, int b, int c, int d, int e);
    void __thiscall fn1a(int a, int b, int c, int d, int e);
};
struct Container {
    char pad0[0x10];
    Atom* first;
};
struct Data {
    char pad0[0x24];
    Container* m_24;
    void __thiscall vf0B(int a, int b, int c, int d, int e);
};
// FUNCTION: 00ade260
void __thiscall Data::vf0B(int a, int b, int c, int d, int e) {
    Atom* p = m_24->first;
    if (!p) return;
    while (p->type >= 0x17) {
        switch (p->type) {
            case 0x17: p->fn17(a, b, c, d, e); break;
            case 0x18: p->fn18(a, b, c, d, e); break;
            case 0x1a: p->fn1a(a, b, c, d, e); break;
        }
        p = p->next;
    }
}
