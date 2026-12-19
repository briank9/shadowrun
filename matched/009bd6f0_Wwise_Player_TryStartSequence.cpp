// STATUS: 7.2% (236/249B; original hoists edi=1 for duplicated LeaveCriticalSection tails)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009bd6f0

typedef void* LPCRITICAL_SECTION;
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
}

struct ParamMgr {
    void SetValueTyped(int obj, int prop, float val, int a, int b); // 0x99fa00
};
extern ParamMgr* g_paramMgr; // 0x195ae40

struct SeqArg {
    int a;
    int b;
};

struct Listener {
    virtual int Notify(int a, int b); // +0
};

struct Player {
    unsigned char pad0[8];
    Listener* listener;    // +0x8
    unsigned char pad0c[0x50 - 0xc];
    int f50;               // +0x50
    int f54;               // +0x54
    unsigned char f58;     // +0x58
    unsigned char pad59[0x6c - 0x59];
    float f6c;             // +0x6c
    int f70;
    float f74;             // +0x74
    unsigned char pad78[0xa8 - 0x78];
    int fa8;               // +0xa8
    unsigned char padac;
    unsigned char fad;     // +0xad
    unsigned char fae;     // +0xae
    unsigned char padaf[0x118 - 0xaf];
    unsigned char cs[0x18]; // +0x118

    void StartVoice(int a, int prop, int argA, int argB, int flag); // 0x9bcb00
    int TryStartSequence(SeqArg* arg);
};

int Player::TryStartSequence(SeqArg* arg) {
    int res = 1;
    LPCRITICAL_SECTION pCS = (LPCRITICAL_SECTION)cs;
    EnterCriticalSection(pCS);
    if ((fad & 2) == 0 && (f54 == 0 || (f58 & 2) == 0)) {
        fad |= 1;
        if (arg->a != 0) {
            StartVoice(1, 0x2000000, arg->a, arg->b, 1);
            LeaveCriticalSection(pCS);
            return res;
        }
        if (fa8 != 0) {
            if (f50 == 0) {
                fae = 0;
                f6c = -96.3f;
                f74 = -96.3f;
                listener->Notify(0, 1);
                LeaveCriticalSection(pCS);
                return res;
            }
            g_paramMgr->SetValueTyped(f50, 0x2000000, -96.3f, 0, 0);
            LeaveCriticalSection(pCS);
            return res;
        }
    }
    res = listener->Notify(0, 0);
    LeaveCriticalSection(pCS);
    return res;
}
