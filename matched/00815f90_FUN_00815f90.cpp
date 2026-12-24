// STATUS: MATCH (volatile_ref_pin_store_order, Gemini helper)
// DOES: [AI] Creates a new bot behaviour "fetch ammunition".
// NAME: sr::Bot_Ammo::Create
extern "C" char vt_f5073c[];
extern int g_19595c8;
extern const float g_f2cb50;
extern const float g_f0b098;
void* DM_Mem_Alloc(unsigned int size, int tag);
struct Base54 { void Init(int x); };
struct Obj54 {
    void* vt;
    char pad_4[0x20];
    int f24;
    char pad_28[4];
    float f2c;
    char pad_30[4];
    int f34;
    char pad_38[8];
    int f40;
    int f44;
    char pad_48[8];
    float f50;
    static Obj54* Make(int tag);
};

// FUNCTION: 00815f90
Obj54* Obj54::Make(int tag) {
    Obj54* p = (Obj54*)DM_Mem_Alloc(0x54, tag);
    if (p != 0) {
        ((Base54*)p)->Init(g_19595c8);
        float k1 = g_f2cb50;
        *(void**)p = vt_f5073c;
        *(volatile int*)&p->f40 = 0;
        volatile int& r44 = p->f44; r44 = 0;
        int one = 1;
        p->f2c = k1;
        float k2 = g_f0b098;
        p->f24 = one;
        p->f34 = one;
        p->f50 = k2;
        return p;
    }
    return 0;
}
