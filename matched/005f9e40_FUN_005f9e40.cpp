// STATUS: 16.8% (reconstructed from disassembly)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// FUNCTION: 005f9e40
#include <math.h>

extern const float g_default_f0df24;
extern const double g_d_f2d4b8;
extern const double g_d_f0b510;
extern const double g_d_f1bd40;

struct Vec3 {
    float x, y, z;
};

struct ObjA {
    char pad[0x120];
    ObjA(void* p);
    int find(int a, int b);
};

struct ObjB {
    char pad[0x40];
    ObjB(void* p);
    void apply(int a, int b, int c, int d);
};

struct GlobalSub {
    char pad0[0x18];
    char* arr18;
    char pad1[0x08];
    char* arr24;
};
struct GlobalWrap {
    GlobalSub* sub;
};
struct GlobalRoot {
    char pad[0x3c0];
    GlobalWrap* wrap;
};
extern GlobalRoot* g_root_1279d80;

struct Grid {
    char pad0[0x14];
    int dimX;
    int dimY;
    int dimZ;
    short* idxA;
    char pad1[4];
    short* idxB;
    void getPos(int x, int y, int z, Vec3* out);
};

struct TargetObj {
    char pad[0x14];
    Vec3 pos;
};

struct HelperC {
    char pad[0x10];
    void init(Vec3* a, Vec3* b);
};
struct HelperD {
    int mode;
    int outA;
    int outB;
    void compute(HelperC* c, int* out);
    void finalize(HelperC* c);
};

float __cdecl FUN_005f9e40(Grid* grid, int cellIdx, int arg2, TargetObj* target, int arg4, int arg5) {
    if (grid->idxA[cellIdx] == -1 || grid->idxB[cellIdx] == -1) {
        return g_default_f0df24;
    }
    GlobalSub* sub = g_root_1279d80->wrap->sub;
    ObjA a(sub->arr18 + grid->idxA[cellIdx] * 0x384);
    ObjB b(sub->arr24 + grid->idxB[cellIdx] * 0xd0);
    if (a.find(arg5, arg4) == -1) {
        return g_default_f0df24;
    }
    int layerSize = grid->dimX * grid->dimZ;
    int z = cellIdx / layerSize;
    int rem = cellIdx % layerSize;
    int y = rem / grid->dimX;
    int x = cellIdx % grid->dimX;
    Vec3 pos;
    grid->getPos(x, y, z, &pos);

    HelperC hc;
    hc.init(&pos, &target->pos);
    HelperD hd;
    hd.mode = 0;
    hd.outA = 0;
    hd.compute(&hc, &hd.outB);
    hd.mode = 1;
    hd.finalize(&hc);
    b.apply(hd.outA, hd.outB, 0, 0);
    b.apply(hd.outB, hd.outB, 0, 0);

    float dx = pos.x - target->pos.x;
    float dy = pos.y - target->pos.y;
    float dz = pos.z - target->pos.z;
    float d1 = (float)sqrt(dx * dx + dy * dy + dz * dz);

    TargetObj* t2 = (TargetObj*)arg2;
    float dx2 = t2->pos.x - pos.x;
    float dy2 = t2->pos.y - pos.y;
    float dz2 = t2->pos.z - pos.z;
    float d2 = (float)sqrt(dx2 * dx2 + dy2 * dy2 + dz2 * dz2);

    return (float)(d1 * 2.0 + arg2 * g_d_f2d4b8 + g_d_f0b510 + hd.outA * g_d_f1bd40 - d2);
}
