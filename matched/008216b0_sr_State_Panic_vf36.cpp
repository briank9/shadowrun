// STATUS: MATCH
// DOES: [AI] Starts the panic: picks the pose by what caused it and makes the character run or cower.
// NAME: sr::State_Panic::Enter
#define V1(n) virtual void n();
#define V5(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4)
#define V10(n) V5(n##a) V5(n##b)
#define V50(n) V10(n##0) V10(n##1) V10(n##2) V10(n##3) V10(n##4)

struct Target { char pad_0[0x16c]; unsigned short key; };
struct Vec3 {
    float x, y, z;
    Vec3(float f) : x(f), y(f), z(f) {}
};
extern const float g_zero;                           // 0xf1b18c
inline const Vec3& Zero() {
    static Vec3 v(g_zero);
    return v;
}
struct Ctrl {
    V5(c) V1(c5)
    virtual void SetMode(int kind, int mode, Target* target);
    int pad_4;
    int state;
    int FindHighestCommonBit(int mask);
};
struct ResetPair { void Clear(); };
struct Move { void ResetCollections(); };
#pragma pack(push, 4)
struct Bot {
    V50(a) V50(b) V10(c) V10(d) V1(e)
    virtual void SetDirection(const Vec3& dir);       // 0x1e4
    V10(f) V10(g) V5(h)
    virtual Target* LookupTarget(int mode);                 // 0x24c
    virtual Target* GetFallback();                    // 0x250
    V1(i)
    virtual Target* GetTarget();                      // 0x258
    char pad_4[0x30 - 4];
    double now;
    char pad_38[0x184 - 0x38];
    Ctrl* ctrl;
    char pad_188[0x1d8 - 0x188];
    ResetPair* pair;
    Move* GetMove();
};
#pragma pack(pop)
struct HandleEntry { Bot* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Bot* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Bot* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

namespace gaia {
struct State_nullLower {
    char pad_0[0x20];
    unsigned handle;
    void vf36();
};
}
struct Timer { void Reset(); };
namespace sr {
struct State_Panic : gaia::State_nullLower {
    char pad_24[0x40 - 0x24];
    int mask;
    double start;
    char pad_50[0x90 - 0x50];
    int state;
    unsigned short key;
    bool f96, active, f98, f99, cowering, f9b;
    int pad_9c, count;
    char pad_a4[0xb8 - 0xa4];
    double stamp;
    Timer timer;
    Target* GetValidTargetIfAllowed();
    void Initialize();
    void vf36();
};

// FUNCTION: 008216b0
void State_Panic::vf36() {
    Bot* bot = Resolve(&g_HandleTable[handle & 0xffff], handle);
    bot->pair->Clear();
    f9b = false;
    stamp = (float)bot->now;
    count = 0;
    timer.Reset();
    Target* target = bot->GetTarget();
    int mode;
    switch (bot->ctrl->FindHighestCommonBit(mask)) {
    case 1: mode = 2; f99 = false; break;
    case 4:
    case 8: target = GetValidTargetIfAllowed(); mode = 4; f99 = true; break;
    case 0x10: mode = 5; f99 = true; break;
    case 0x20: mode = 6; f99 = true; break;
    case 0x40: mode = 7; f99 = true; break;
    case 0x200: target = GetValidTargetIfAllowed(); mode = 8; f99 = true; break;
    case 0x2000: mode = 10; f99 = true; break;
    case 0x1000: mode = 0; f99 = false; break;
    case 0x400: mode = 1; f99 = false; break;
    case 0x4000: mode = 9; f99 = true; break;
    case 0x8000: mode = 0; f99 = true; break;
    case 0x10000: mode = 0; f99 = true; break;
    default: mode = 0; f99 = true; break;
    }
    if (target)
        key = target->key;
    else if (bot->LookupTarget(1))
        key = bot->GetFallback()->key;
    state = bot->ctrl->state;
    bot->ctrl->SetMode(3, mode, target);
    bot->GetMove()->ResetCollections();
    bot->SetDirection(Zero());
    bot->ctrl->FindHighestCommonBit(mask);
    f98 = false;
    active = false;
    start = bot->now;
    Initialize();
    gaia::State_nullLower::vf36();
}
}
