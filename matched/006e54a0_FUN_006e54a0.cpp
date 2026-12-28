// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Particles] Creates an object of class PixelStorm::HighCapacityEmitterCube with its standard values.
// NAME: PixelStorm::HighCapacityEmitterCube::Create
// FUNCTION: 006e54a0 ?Create@Factory6e@@YAPAUObj@@PAX@Z
extern char g_00f4151c[];
extern "C" void* __cdecl Alloc(unsigned int size, void* pool);
extern int g_type6e;

struct Obj {
    void* vtbl;
    unsigned char pad04[0x48];
    float f4c, f50, f54;
    float f58, f5c, f60;
    float f64, f68, f6c;
    float f70, f74, f78;
    void BaseInit(int type);
};

namespace Factory6e {
Obj* Create(void* pool) {
    Obj* p = (Obj*)Alloc(0x80, pool);
    if (p) {
        p->BaseInit(g_type6e);
        p->vtbl = (void*)g_00f4151c;
        p->f4c = 1.0f;
        p->f50 = 1.0f;
        p->f54 = 1.0f;
        p->f58 = 0.0f;
        p->f5c = 0.0f;
        p->f60 = 0.0f;
        p->f64 = -1.0f;
        p->f68 = 1.0f;
        p->f6c = 0.0f;
        p->f70 = 10.0f;
        p->f74 = -1.0f;
        p->f78 = 1.0f;
        return p;
    }
    return 0;
}
}
