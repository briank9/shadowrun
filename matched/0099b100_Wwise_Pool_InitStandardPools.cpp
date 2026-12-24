// STATUS: MATCH
// DOES: [Audio] Sets up the three tables of the sound engine, starts the sound engine with the given settings, and resets the entry of object 0 to all zeros. Stops at the first part that fails and returns its error code.
// COMPILER: 1310
// FLAGS: /O2 /Gy

extern int g_poolA;
extern int g_poolB;

struct Counters { int a, b, c; };
extern Counters g_counters;

struct Pool1 { int Init(int a, int b, int c); };
struct Pool2 { int Init(int a, int b, int c); };
struct Pool3 { int Init(int a, int b, int c); };
extern Pool1 g_p1;
extern Pool2 g_p2;
extern Pool3 g_p3;

struct Vec { float X, Y, Z; };
struct SoundPosition { Vec v[3]; };
struct Obj { void SetPosition(const SoundPosition& r, unsigned int f); };
struct RegMgr { Obj* FindOrCreate(int id, void* arg); };
extern RegMgr* g_reg;

extern int Audio_InitSoundEngine(int p1);

// FUNCTION: 0099b100
int Pool_InitStandardPools(int p1) {
    int res = g_p1.Init(0x10, -1, g_poolA);
    if (res != 1) return res;
    g_counters.a = 0;
    g_counters.b = 0;
    g_counters.c = 0;
    res = g_p2.Init(0x40, -1, g_poolB);
    if (res != 1) return res;
    res = g_p3.Init(0x40, -1, g_poolB);
    if (res != 1) return res;
    res = Audio_InitSoundEngine(p1);
    if (res == 1) {
        Obj* o = g_reg->FindOrCreate(0, 0);
        if (o) {
            SoundPosition pos = { 0 };
            o->SetPosition(pos, 0);
        }
    }
    return res;
}
