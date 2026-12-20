// STATUS: WIP
// FLAGS: /O2 /Gy /arch:SSE2
#include <math.h>

struct Vec3_5fb {
    float x, y, z;
    void Copy_598270(const Vec3_5fb* o); // 0x598270
};

extern "C" float __cdecl Dist_5cd7d0(const Vec3_5fb* a, const Vec3_5fb* b); // 0x5cd7d0
extern const float g_f0b094;
extern const float g_f0df24;
extern const double g_f0ee18;
extern const double g_f0b510;
extern const double g_f2dd28;

struct Cell_5fb {
    int Calc_6083a0(int a, int b, int c, int d); // 0x6083a0
};

struct World_5fb {
    char pad[0x24];
    char* base; // 0x24
};

struct Root_5fb {
    char pad[0x3c0];
    World_5fb** world; // 0x3c0
};
extern Root_5fb* g_root_5fb;

struct Pair_5fb {
    int x, y;
    void FromVec(const Vec3_5fb* a, const Vec3_5fb* b); // 0x5efdb0
    void Step(int* out); // 0x608d20
};

struct Node_5fb {
    char pad0[8];
    int i8;         // 0x08
    int ic;         // 0x0c
    int pad10;
    Vec3_5fb pos;   // 0x14
    char pad20[8];
    short* p28;     // 0x28
};

// FUNCTION: 005fb910
extern "C" float __cdecl FUN_005fb910(Node_5fb* a, Node_5fb* b, Node_5fb* c) {
    Vec3_5fb d;
    d.x = (float)((double)b->pos.x - (double)a->pos.x);
    d.y = (float)((double)b->pos.y - (double)a->pos.y);
    d.z = (float)((double)b->pos.z - (double)a->pos.z);

    Vec3_5fb t;
    t.Copy_598270(&d);
    float s = t.y * t.y + t.x * t.x + t.z * t.z;
    float len = (float)sqrt((double)s);
    float dist = Dist_5cd7d0(&a->pos, &c->pos);
    if (g_f0b094 > len) {
        return 0.0f;
    }
    int idx = c->p28[a->i8];
    if (idx == -1) {
        return g_f0df24;
    }
    Pair_5fb p;
    p.x = 0;
    p.y = 0;
    p.FromVec(&t, &a->pos);
    int out_v = 1;
    p.Step(&out_v);

    Cell_5fb* cell = (Cell_5fb*)((*g_root_5fb->world)->base + (a->ic + 1) * 12 + idx * 0xd0);
    int v1 = cell->Calc_6083a0(p.x, p.y, 0, 0);
    int v2 = cell->Calc_6083a0(p.x, p.y, 0, 0);
    float r = (float)((v1 * g_f0ee18 + g_f0b510) + v2 * g_f2dd28 * dist - len);
    return r;
}
