// FUNCTION: 0x005daf00
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct Vec3 { float x, y, z; };
struct Sub {
    char pad[0xf8];
    char entries[1];
    void getPos(Vec3* out, Vec3* out2); // 0x522930
};
struct Mgr2 { Sub* s; };
struct Mgr1 {
    char pad[0x3c0];
    Mgr2* m2;
};
extern Mgr1* g_mgr1; // 0x1279d80

struct Obj {
    int idx;     // 0x00
    int pad;     // 0x04
    float scaleY;// 0x08
    float scale; // 0x0c
    void compute(int ix, int iy, int iz, Vec3* out);
};

void Obj::compute(int ix, int iy, int iz, Vec3* out) {
    Vec3 a, b;
    Sub* s = g_mgr1->m2->s;
    ((Sub*)(s->entries + idx * 0x74))->getPos(&a, &b);
    out->x = (float)((double)(float)ix * (double)scale * 0.5 + (double)b.x);
    out->y = (float)((double)scaleY * (double)(float)iy + (double)b.y);
    out->z = (float)((double)(float)iz * (double)scale * 0.5 + (double)b.z);
}
