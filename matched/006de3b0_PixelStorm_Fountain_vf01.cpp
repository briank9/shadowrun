// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Particles] Loads the settings of an emitter that throws out particles like a fountain.
// NAME: PixelStorm::Fountain::Load
extern int g_tlsTag;
extern int g_type;

struct TagObj {
    int makeTag(unsigned int* ver, int tag);
};

extern void* ClassFactory_CreateObject(void* s, int* ctx, int type);

struct Fountain {
    char pad00[0x48];
    void* f48;
    void* f4c;
    void* f50;
    void* f54;
    void* f58;
    void* f5c;
    void* f60;
    void* f64;
    void base_vf01(void* s, int tag, int* ctx);
    void vf01(void* s, unsigned int* ver, int* ctx);
};

// FUNCTION: 006de3b0
void Fountain::vf01(void* s, unsigned int* ver, int* ctx) {
    TagObj tmp;
    base_vf01(s, tmp.makeTag(ver, g_tlsTag), ctx);
    if (ctx[3] <= 0) {
        f48 = ClassFactory_CreateObject(s, ctx, g_type);
        if (ctx[3] <= 0) {
            f4c = ClassFactory_CreateObject(s, ctx, g_type);
            if (ctx[3] <= 0) {
                f50 = ClassFactory_CreateObject(s, ctx, g_type);
                if (ctx[3] <= 0) {
                    f54 = ClassFactory_CreateObject(s, ctx, g_type);
                    if (ctx[3] <= 0) {
                        f58 = ClassFactory_CreateObject(s, ctx, g_type);
                        if (ctx[3] <= 0) {
                            f5c = ClassFactory_CreateObject(s, ctx, g_type);
                            if (ctx[3] <= 0) {
                                f60 = ClassFactory_CreateObject(s, ctx, g_type);
                                if (ctx[3] <= 0) {
                                    f64 = ClassFactory_CreateObject(s, ctx, g_type);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
