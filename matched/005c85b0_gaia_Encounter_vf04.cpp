// STATUS: MATCH
// DOES: [AI] Puts an AI back to its start: leaves all behaviours and clears its names, times and memory.
// NAME: gaia::AI::Reset
// gaia::Encounter::vf04
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

struct WS {
    wchar_t* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    WS& operator=(const wchar_t* p);
    WS& operator=(const WS& o) {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, DAT_011e86d8);
        s = o.s;
        if (s != 0)
            InterlockedIncrement(Rc());
        return *this;
    }
};

#define V(n) virtual void v##n();
#define V10(a) V(a##0) V(a##1) V(a##2) V(a##3) V(a##4) V(a##5) V(a##6) V(a##7) V(a##8) V(a##9)

struct Elem {
    V(0) V(1) V(2) V(3)
    virtual void Reset();          // 0x10
};
struct Sub88 {
    V(0) V(1) V(2) V(3) V(4) V(5) V(6) V(7)
    virtual void Set(int v);       // 0x20
};
struct Clock {
    char pad_0[0x30];
    double now;                    // 0x30
};
extern Clock* g_clock;
struct Encounter;
struct Registry {
    void UnregisterObject(Encounter* o);
};
extern Registry* g_registry;

struct Encounter {
    V10(0) V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7) V10(8) V10(9)
    V(100) V(101) V(102) V(103)
    virtual void SetActive(int a);          // 0x1a0
    V(105) V(106) V(107) V(108) V(109) V(110) V(111) V(112)
    virtual void SetMode(int a, int b);     // 0x1c4

    char pad_8[0x28 - 8];
    double f28;            // 0x28
    double f30;            // 0x30
    char pad_38[0x88 - 0x38];
    Sub88* f88;            // 0x88
    char pad_8c[0xac - 0x8c];
    bool fac;              // 0xac
    bool fad;              // 0xad
    bool fae;              // 0xae
    char pad_af;
    int fb0;               // 0xb0
    char pad_b4[0xc8 - 0xb4];
    bool fc8;              // 0xc8
    char pad_c9[0x100 - 0xc9];
    Elem** vec_begin;      // 0x100
    Elem** vec_end;        // 0x104
    char pad_108[0x158 - 0x108];
    bool f158;             // 0x158
    char pad_159[0x168 - 0x159];
    WS s168;               // 0x168
    WS s16c;               // 0x16c
    bool f170;             // 0x170
    void vf04();
};

// FUNCTION: 005c85b0
void Encounter::vf04()
{
    SetMode(0, 1);
    for (Elem** it = vec_begin; it != vec_end; ++it)
        (*it)->Reset();
    fad = true;
    fac = true;
    fae = false;
    s16c = (s168 = L"");
    f28 = g_clock->now;
    f30 = 0.0;
    f170 = false;
    f158 = false;
    fc8 = false;
    fb0 = 0;
    f88->Set(-1);
    SetActive(0);
    if (g_registry != 0)
        g_registry->UnregisterObject(this);
}
