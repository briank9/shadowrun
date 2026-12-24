// STATUS: MATCH
// DOES: [Effects] Adds a mark to the screen of a player that shows from where a hit came.
// NAME: DirectionalHits_Add
struct Vec3 { float x, y, z; Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Vec4 { float x, y, z, w; Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Rec {
    Vec3 a;        // 0x00
    float aw;      // 0x0c
    Vec3 b;        // 0x10
    float bw;      // 0x1c
    float c;       // 0x20
    float sum;     // 0x24
    float s0;      // 0x28
    float s1;      // 0x2c
    Vec3 d;        // 0x30
    int pad3c;
    Vec4 e;        // 0x40
    float time;    // 0x50
    float s2;      // 0x54
    char flag;     // 0x58
    char pad59[3];
    float last;    // 0x5c
};
extern Rec g_slots[][4];
struct Clock { char pad[0x30]; double time; };
extern Clock* g_clock;
int __stdcall Slot_FindBestCandidate(int idx, char skip);
struct Src {
    char pad[0x40];
    Vec3 pos;      // 0x40
    float w;       // 0x4c
    float c;       // 0x50
    char pad54[0xc];
    Vec4 e;        // 0x60
};
struct Table {
    char pad[0x68];
    float s0, s1, s2;
    void WriteRecord(int idx, const Vec3* b, const Src* src, const Vec3* d, char skip);
};

// FUNCTION: 006badc0
void Table::WriteRecord(int idx, const Vec3* b, const Src* src, const Vec3* d, char skip)
{
    int i = Slot_FindBestCandidate(idx, skip);
#define r g_slots[idx][i]
    r.a = src->pos;
    r.aw = src->w;
    r.bw = src->w;
    r.b = *b;
    r.c = src->c;
    r.sum = s1 + s0;
    r.s0 = s0;
    r.s1 = s1;
    r.d = *d;
    r.e = src->e;
    r.time = (float)g_clock->time;
    r.s2 = s2;
    r.flag = skip;
    r.last = -100.0f;
#undef r
}
