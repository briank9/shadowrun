// STATUS: 32.4%
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099b100

extern int g_poolA;
extern int g_poolB;
extern volatile int g_glob0;
extern volatile int g_glob1;
extern volatile int g_glob2;

struct Pool1 { int Init(int a, int b, int c); };
struct Pool2 { int Init(int a, int b, int c); };
struct Pool3 { int Init(int a, int b, int c); };

extern Pool1 g_p1;
extern Pool2 g_p2;
extern Pool3 g_p3;

struct Rec9 { int v[9]; };
struct Obj { void SetNine(Rec9* r, int flag); };
struct RegMgr { Obj* FindOrCreate(int a, int b); };
extern RegMgr* g_reg;

extern int Audio_InitSoundEngine(int p1);

int Pool_InitStandardPools(int p1) {
    int res = g_p1.Init(0x10, -1, g_poolA);
    if (res == 1) {
        g_glob0 = 0;
        g_glob1 = 0;
        g_glob2 = 0;
        res = g_p2.Init(0x40, -1, g_poolB);
        if (res == 1) {
            res = g_p3.Init(0x40, -1, g_poolB);
            if (res == 1) {
                res = Audio_InitSoundEngine(p1);
                if (res == 1) {
                    Obj* o = g_reg->FindOrCreate(0, 0);
                    if (o) {
                        Rec9 r;
                        r.v[1] = 0;
                        r.v[2] = 0;
                        r.v[3] = 0;
                        r.v[4] = 0;
                        r.v[5] = 0;
                        r.v[6] = 0;
                        r.v[7] = 0;
                        r.v[8] = 0;
                        r.v[0] = 0;
                        o->SetNine(&r, 0);
                    }
                }
            }
        }
    }
    return res;
}
