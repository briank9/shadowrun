// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [AI] Creates a new bot behaviour "close in on the target".
// NAME: sr::State_Close::Create
extern "C" char g_vftable_f54944[];
extern int g_arg_019596e4;
extern "C" void* __cdecl Mem_Alloc(unsigned int size, int tag);
extern const float g_c1;
extern const float g_c2;
extern const float g_c3;
extern const float g_c4;

struct Base_5b7f20 {
    void ctor(int arg);
    char pad[0x24];
};

struct Derived_83e950 : Base_5b7f20 {
    int f24;
    int f28;
    float f2c;
    int f30;
    int f34;
    int f38;
    int f3c;
    float f40;
    float f44;
    float f48;
    unsigned char f4c;
    float f50;

    void init() {
        f2c = g_c1;
        f44 = g_c2;
        f40 = g_c3;
        f48 = 0.0f;
        float t = g_c4;
        f24 = 1;
        f34 = 1;
        *(void**)this = g_vftable_f54944;
        f4c = 0;
        f50 = t;
    }
};

// FUNCTION: 0083e950
Derived_83e950* FUN_0083e950(int tag) {
    Derived_83e950* p = (Derived_83e950*)Mem_Alloc(0x54, tag);
    if (p) {
        p->ctor(g_arg_019596e4);
        p->init();
        return p;
    }
    return 0;
}
