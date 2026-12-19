// STATUS: 31.5% (200/216B; cl 13.10 hoists 0 into esi instead of emitting immediate mov dword ptr [g_glob], 0)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099b100

extern int g_poolA; // 0x1106dd8
extern int g_poolB; // 0x1106dd4
extern int g_glob0; // 0x195aef8
extern int g_glob1; // 0x195aefc
extern int g_glob2; // 0x195af00

struct Pool1 { int Init(int a, int b, int c); };
struct Pool2 { int Init(int a, int b, int c); };
struct Pool3 { int Init(int a, int b, int c); };

extern Pool1 g_p1; // 0x1106e90
extern Pool2 g_p2; // 0x1106ed0
extern Pool3 g_p3; // 0x1106eb0

struct Rec9 {
    int v[9];
};

struct Obj {
    void SetNine(Rec9* r, int flag);
};

struct RegMgr {
    Obj* FindOrCreate(int a, int b);
};
extern RegMgr* g_reg; // 0x195ae38

extern int Audio_InitSoundEngine(int p1);

static inline void ClearGlobs() {
    g_glob0 = 0;
    g_glob1 = 0;
    g_glob2 = 0;
}

int Pool_InitStandardPools(int p1) {
    int res = g_p1.Init(0x10, -1, g_poolA);
    if (res == 1) {
        ClearGlobs();
        res = g_p2.Init(0x40, -1, g_poolB);
        if (res == 1) {
            res = g_p3.Init(0x40, -1, g_poolB);
            if (res == 1) {
                res = Audio_InitSoundEngine(p1);
                if (res == 1) {
                    Obj* o = g_reg->FindOrCreate(0, 0);
                    if (o) {
                        Rec9 r = {0};
                        o->SetNine(&r, 0);
                    }
                }
            }
        }
    }
    return res;
}
