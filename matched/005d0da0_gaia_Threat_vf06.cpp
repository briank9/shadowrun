// STATUS: MATCH
// DOES: [AI] Works out how important a threat is for its owner.
// NAME: gaia::Threat::Evaluate
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) int __stdcall TryEnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);
extern _CRITICAL_SECTION g_threatCS;            // 0x1279dc8

struct Obj;
struct Handle { Obj* Get(); };                  // 0x5bf2d0
struct Flag { int Test(); };                    // 0x5ceaa0
struct Set { bool Contains(Obj* o); };          // 0x480840
struct Ref { Obj* Get(); };                     // 0x5bf390
struct Obj {
    char pad_0[0x274];
    Set known;                                  // +0x274
    char pad_275[0x284 - 0x275];
    Ref target;                                 // +0x284
};

namespace gaia {
struct Threat {
    virtual void v0();
    virtual int Evaluate(int arg);
    char pad_4[0x10];
    Handle owner;                               // +0x14
    char pad_15[3];
    Flag flag;                                  // +0x18
    char pad_19[3];
    Handle source;                              // +0x1c
    char pad_1d[0x148 - 0x1d];
    bool forced;                                // +0x148
    char pad_149[0x468 - 0x149];
    int state;                                  // +0x468
    char pad_46c[0x4b4 - 0x46c];
    int alt;                                    // +0x4b4
    void Prepare();                             // 0x5cf3a0
    int vf06(int arg);
};

// FUNCTION: 005d0da0
int Threat::vf06(int arg)
{
    if (!TryEnterCriticalSection(&g_threatCS))
        return 2;
    Obj* o = owner.Get();
    if (o == 0) {
        LeaveCriticalSection(&g_threatCS);
        return 2;
    }
    Obj* s = source.Get();
    if (flag.Test()) {
        if (s == 0) {
            state = 0xe;
            LeaveCriticalSection(&g_threatCS);
            return alt ? 1 : 2;
        }
    } else if (forced) {
        state = 0xe;
        LeaveCriticalSection(&g_threatCS);
        return alt ? 1 : 2;
    }
    if (o->known.Contains(s)) {
        LeaveCriticalSection(&g_threatCS);
        return alt ? 1 : 2;
    }
    Prepare();
    int r = Evaluate(arg);
    if (r != 0) {
        Obj* t = o->target.Get();
        if (t != 0 && t == s) {
            LeaveCriticalSection(&g_threatCS);
            return 0;
        }
    }
    if (alt != 0 && r == 2) {
        LeaveCriticalSection(&g_threatCS);
        return 1;
    }
    LeaveCriticalSection(&g_threatCS);
    return r;
}
}
