// STATUS: 97.7% result of the sound engine call kept in esi, original edi
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x0099b100

extern int g_poolA;
extern int g_poolB;
extern float g_glob0;
extern float g_glob1;
extern float g_glob2;

struct Pool1 { int Init(int a, int b, int c); };
struct Pool2 { int Init(int a, int b, int c); };
struct Pool3 { int Init(int a, int b, int c); };

extern Pool1 g_p1;
extern Pool2 g_p2;
extern Pool3 g_p3;

struct Rec9 { int v[9]; };

struct Obj { void SetB(Rec9* r, bool f); void SetC(Rec9* r, unsigned char f); void SetP(Rec9* r, void* p); void SetF(void* r, float f); void SetNineP(Rec9& r, int flag = 0); void SetNine(Rec9* r, int flag); };
struct RegMgr { Obj* FB(int a, bool b); Obj* FP(void* a, int b); Obj* FU(unsigned short a, unsigned char b); Obj* FindOrCreate(int a, int b); };
extern RegMgr* g_reg;

extern int Audio_InitSoundEngine(int p1);

int Pool_InitStandardPools(int p1) {
    int res = g_p1.Init(0x10, -1, g_poolA); if (res != 1) return res; g_glob0 = 0; g_glob1 = 0; g_glob2 = 0; res = g_p2.Init(0x40, -1, g_poolB); if (res != 1) return res; res = g_p3.Init(0x40, -1, g_poolB); if (res != 1) return res; int r2 = Audio_InitSoundEngine(p1); res = r2; if (r2 == 1) {
                    Obj* o = g_reg->FindOrCreate(0, 0);
                    if (o) {
                        Rec9 r = { 0 };
                        o->SetB(&r, false);
                    }
    }
    return res;
}
// DOES: [Audio] Sets up the three tables of the sound engine, starts the sound engine with the given settings, and resets the entry of object 0 to all zeros. Stops at the first part that fails and returns its error code.
