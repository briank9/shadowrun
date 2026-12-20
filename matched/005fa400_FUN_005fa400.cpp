// STATUS: PARTIAL (9.2%)
// FUNCTION: 0x005fa400
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS

#include <math.h>

struct Vec3 {
    float x;
    float y;
    float z;
};

struct NavNode {
    int pad00;
    int pad04;
    int idxB;
    int pad0c;
    int pad10;
    Vec3 pos;
};

struct NavGrid {
    unsigned char pad00[0x14];
    int sx;
    int sy;
    int sz;
    unsigned short* tableA;
    int pad24;
    unsigned short* tableB;

    void __thiscall GetPos(int x, int z, int y, Vec3* out) {
        typedef void (__thiscall *Fn)(NavGrid*, int, int, int, Vec3*);
        ((Fn)0x005dafd0)(this, x, z, y, out);
    }
};

struct Obj1 {
    unsigned char data[0x374];
    void __thiscall Init(void* p) {
        typedef void (__thiscall *Fn)(Obj1*, void*);
        ((Fn)0x005d1e00)(this, p);
    }
    int __thiscall Find(int a, int b) {
        typedef int (__thiscall *Fn)(Obj1*, int, int);
        return ((Fn)0x005e7760)(this, a, b);
    }
};

struct Obj2 {
    unsigned char data[0xd0];
    void __thiscall Init(void* p) {
        typedef void (__thiscall *Fn)(Obj2*, void*);
        ((Fn)0x005f9bf0)(this, p);
    }
    int __thiscall Step(int a, int b, int* c, int d) {
        typedef int (__thiscall *Fn)(Obj2*, int, int, int*, int);
        return ((Fn)0x005e8660)(this, a, b, c, d);
    }
};

struct PairObj {
    int a;
    int b;
    void __thiscall Make(Vec3* p, Vec3* q) {
        typedef void (__thiscall *Fn)(PairObj*, Vec3*, Vec3*);
        ((Fn)0x005ea290)(this, p, q);
    }
};

struct HelperA {
    int v;
    void __thiscall Run(PairObj* p, int* out) {
        typedef void (__thiscall *Fn)(HelperA*, PairObj*, int*);
        ((Fn)0x005efdb0)(this, p, out);
    }
};

struct HelperB {
    int v;
    void __thiscall Run(int* p) {
        typedef void (__thiscall *Fn)(HelperB*, int*);
        ((Fn)0x00608d20)(this, p);
    }
};

static inline float __cdecl CombineCost(int a, int b, float d1, float d2, int c) {
    typedef float (__cdecl *Fn)(int, int, float, float, int);
    return ((Fn)0x005f99e0)(a, b, d1, d2, c);
}

static inline float Dist3(const Vec3& a, const Vec3& b) {
    float dx = (float)((double)a.x - (double)b.x);
    float dy = (float)((double)a.y - (double)b.y);
    float dz = (float)((double)a.z - (double)b.z);
    return sqrtf((float)((double)dx * (double)dx + (double)dy * (double)dy + (double)dz * (double)dz));
}

extern "C" float __cdecl FUN_005fa400(NavGrid* grid, int idxA, NavNode* nodeB, NavNode* nodeC, int arg4) {
    unsigned short a = grid->tableA[idxA];
    if (a == (unsigned short)-1) {
        return *(const float*)0x00f0df24;
    }

    if (grid->tableB[nodeB->idxB] == (unsigned short)-1) {
        int sx = grid->sx;
        int stride = grid->sz * sx;
        int z = idxA / stride;
        int rem = idxA % stride;
        Vec3 pos;
        grid->GetPos(rem % sx, z, rem / sx, &pos);

        float d1 = Dist3(pos, nodeB->pos);
        float d2 = Dist3(nodeC->pos, pos);
        return (float)((*(const double*)0x00f2e4a0 - (double)(d1 + d1)) - (double)d2);
    }

    char* d = **(char***)((char*)*(void**)0x01279d80 + 0x3c0);
    Obj1 o1;
    o1.Init(*(char**)(d + 0x18) + (int)(short)a * 0x384);

    Obj2 o2;
    o2.Init(*(char**)(d + 0x24) + (int)(short)grid->tableB[nodeB->idxB] * 0xd0);

    int r = o1.Find(arg4, idxA);
    if (r == -1) {
        return *(const float*)0x00f0df24;
    }

    int sx = grid->sx;
    int stride = grid->sz * sx;
    int z = idxA / stride;
    int rem = idxA % stride;
    Vec3 pos;
    grid->GetPos(rem % sx, z, rem / sx, &pos);

    PairObj pair;
    pair.Make(&nodeB->pos, &pos);

    HelperA ha;
    ha.v = 0;
    int outA = 0;
    ha.Run(&pair, &outA);

    HelperB hb;
    hb.v = 1;
    hb.Run(&pair.a);

    int tmp = 0;
    int s1 = o2.Step(pair.b, hb.v, &tmp, 0);
    int s2 = o2.Step(outA, tmp, 0, 0);

    float d1 = Dist3(pos, nodeB->pos);
    float d2 = Dist3(nodeC->pos, pos);
    return CombineCost(s1, s2, d2, d1, outA);
}
