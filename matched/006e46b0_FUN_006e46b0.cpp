// STATUS: 79.9% float zero/constant register roles and vptr order differ (xorps must precede the constant loads)
extern "C" char vt_f41464[];
extern int g_19421c0;
extern const float g_f0b038;
extern const float g_f414a4;
extern const float g_f0b0ec;
void* DM_Mem_Alloc(unsigned int size, int tag);
struct Base88 { void Init(int x); };
struct Obj88 {
    void* vt;
    char pad_4[0x3c];
    unsigned char b40;
    float f44, f48, f4c, f50;
    float f54, f58, f5c;
    char pad_60[8];
    float f68, f6c, f70, f74, f78, f7c, f80, f84;
    static Obj88* Make(int tag);
};

// FUNCTION: 006e46b0
Obj88* Obj88::Make(int tag) {
    Obj88* p = (Obj88*)DM_Mem_Alloc(0x88, tag);
    if (p != 0) {
        ((Base88*)p)->Init(g_19421c0);
        float z = 0.0f;
        float k1 = g_f0b038;
        p->f54 = k1;
        float k2 = g_f414a4;
        p->f58 = k2;
        float k3 = g_f0b0ec;
        *(void* volatile*)p = vt_f41464;
        p->f50 = z;
        p->f5c = k3;
        p->f68 = z;
        p->f6c = z;
        p->f44 = z;
        p->f48 = z;
        p->f4c = z;
        p->f70 = z;
        p->f74 = z;
        p->f78 = z;
        p->f7c = z;
        p->f80 = z;
        p->f84 = z;
        p->b40 = 0;
        return p;
    }
    return 0;
}
