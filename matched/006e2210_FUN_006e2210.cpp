// STATUS: MATCH
// DOES: [Particles] Creates empty settings of an emitter that uses a list of points, for very many particles, by class number.
// NAME: PixelStorm::HighCapacityEmitterPointList::Create
extern int g_19421b8;
extern float g_k_0f0b038;
void* __cdecl Mem_AllocTagged(unsigned size, int tag);
inline void* operator new(unsigned int, void* p) throw() { return p; }
struct Ctor0 { void Init(int x) throw(); };
struct Obj {
    virtual void vf00();
    int pad_4[19];
    int i50;
    int i54;
    float f58, f5c, f60;
    float f64, f68, f6c, f70, f74, f78, f7c, f80, f84;
    Obj(float z) throw() {
        f64 = z; f68 = z; f6c = z; f70 = z; f74 = z;
        f78 = z; f7c = z; f80 = z; f84 = z;
        i54 = 0;
        i50 = 0;
    }
};
// FUNCTION: 006e2210
Obj* __cdecl FUN_006e2210(int tag) {
    Obj* p = (Obj*)Mem_AllocTagged(0xa0, tag);
    if (p) {
        ((Ctor0*)p)->Init(g_19421b8);
        float k = g_k_0f0b038;
        p->f58 = k;
        p->f5c = k;
        p->f60 = k;
        float z = 0.0f;
        new (p) Obj(z);
        return p;
    }
    return 0;
}
