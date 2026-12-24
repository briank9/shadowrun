// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Particles] Creates empty settings of an emitter in the shape of a sphere, for very many particles, by class number.
// NAME: PixelStorm::HighCapacityEmitterSphere::Create
// FUNCTION: 006e46b0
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

Obj88* Obj88::Make(int tag) {
    Obj88* p = (Obj88*)DM_Mem_Alloc(0x88, tag);
    if (p != 0) {
        ((Base88*)p)->Init(g_19421c0);
        *(void**)p = vt_f41464; p->f50 = 0.0f; p->f54 = 1.0f; p->f58 = -1.5f; p->f5c = 1.5f;p->f68 = 0.0f; p->f6c = 0.0f; p->f44 = 0.0f; p->f48 = 0.0f; p->f4c = 0.0f; p->f70 = 0.0f; p->f74 = 0.0f; p->f78 = 0.0f; p->f7c = 0.0f; p->f80 = 0.0f; p->f84 = 0.0f; p->b40 = 0;
        return p;
    }
    return 0;
}
