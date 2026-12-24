// STATUS: MATCH
// DOES: [Network] Creates or joins a session, without LIVE only on this machine.
// NAME: GameSession::Init
struct Obj;
typedef void (*Callback)();
bool F002(Obj* self, void* a1, int a2, int a3, bool a4, bool a5, bool a6, int g, Callback cb);
void Cb_00634ec0();
extern int g_01279fd8;

struct RandomId { void Generate(); };
struct Rand16 { void Fill(); };
struct IdSource { int Get(); };
struct IdEntry { void Set(int v); };
struct KeyRegistry { void Register(void* p); };
extern IdSource g_0127a040;
extern KeyRegistry g_0153cc80;

struct Obj {
    char pad_0[0x208];
    char f208;
    char f209;
    char pad_20a[6];
    IdEntry f210;
    char pad_211[0x27c - 0x211];
    int f27c;
    char pad_280[0x2c0 - 0x280];
    RandomId f2c0;
    char pad_2c1[9];
    Rand16 f2ca;
    char pad_2cb[0x2e0 - 0x2cb];
    int f2e0;
    char pad_2e4[0x340 - 0x2e4];
    int f340;
    char pad_344[0x41c - 0x344];
    int f41c;
    char pad_420[0x48c - 0x420];
    int f48c;
    char pad_490[0x4c0 - 0x490];
    int* f4c0;
    int f4c4;

    void Init(void* a1, int* a2, int a3, bool a4, bool a5, bool a6);
};

// FUNCTION: 00635b50
void Obj::Init(void* a1, int* a2, int a3, bool a4, bool a5, bool a6)
{
    int v = *a2;
    if (F002(this, a1, v, a3, a4, a5, a6, g_01279fd8, Cb_00634ec0))
        return;
    if (f208 != 0) {
        f2c0.Generate();
        f2ca.Fill();
        f210.Set(g_0127a040.Get());
    }
    f48c = f41c;
    f4c0 = &f2e0;
    f4c4 = 1;
    g_0153cc80.Register(&f27c);
    f209 = 1;
    f340 = 1;
}
