// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE
// DOES: [Menus] Updates the vote screen each frame with its countdown of ten seconds.
// NAME: VoteKickScene::Update
// /arch:SSE (not SSE2): the double-constant math stays on x87 with float rounding stores, cvttss2si for the int.
// The tick is an out-param call returning the pointer (8-byte tmp gives the extra frame slot).
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
    NetLock() { NetLock_Enter(); }
    ~NetLock() { NetLock_Leave(); }
};

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    ~WS() throw();                                       // 0x40114f
};
bool IntToWString(WS* b, int v);                 // 0x488ab0

struct Tick {
    unsigned v;
    Tick(const Tick& o) : v(o.v) {}
};

struct Sub { char pad[0xc9]; char bc9; char pad_ca[2]; float fcc; };
struct Game {
    Sub* GetSub();               // 0x680cd0
    unsigned* GetTick(unsigned* out);   // 0x641480
    char pad[0x68];
    int state;                   // +0x68
};
extern Game g_game;              // 0x193e520

void __stdcall Xui_SetSlot(unsigned v);                  // 0xb809bb
void __stdcall Xui_SetText(void* h, wchar_t* s);         // 0xb81a47

struct CSRLogo {
    void ResetField38(int v);    // 0x427780
    void vf12();                 // 0x4279d0
    char pad_0[0x48];
    unsigned f48;                // +0x48
    unsigned f4c;                // +0x4c
};

struct VoteKickScene : CSRLogo {
    char pad_50[0x14];
    unsigned f64;                // +0x64
    unsigned f68;                // +0x68
    char pad_6c[4];
    unsigned f70;                // +0x70
    char pad_74[8];
    unsigned f7c;                // +0x7c
    char pad_80[0x10];
    void* h90;                   // +0x90
    char pad_94[0xc4];
    int mode;                    // +0x158
    int GetMode();               // 0x445ee0
    void PlayTransition();       // 0x445770
    void vf12();
};

// FUNCTION: 00446390
void VoteKickScene::vf12()
{
    switch (mode) {
    case 3: case 4: {
        NetLock lock;
        if (g_game.state == 7 && g_game.GetSub()->bc9 == 0) {
            ResetField38(0xff);
            return;
        }
    }
    }
    int m = GetMode();
    if (m != mode) {
        mode = m;
        PlayTransition();
        unsigned v;
        switch (mode) {
        case 1: case 2: v = f70; break;
        case 3: v = f64; break;
        case 4: v = f68; break;
        case 5: case 6: case 7: v = f7c; break;
        default: goto done;
        }
        f4c = v;
        f48 = v;
        Xui_SetSlot(v);
    }
done:
    switch (mode) {
    case 3: case 4: {
        NetLock lock;
        if (g_game.state == 7) {
            Sub* s = g_game.GetSub();
            unsigned tmp[2];
            unsigned* pn = g_game.GetTick(tmp);
            float start = s->fcc;
            float t = (float)*pn / 1000.0;
            float el = t - start;
            float left = 10.0 - el;
            WS str;
            IntToWString(&str, (int)left);
            Xui_SetText(h90, str.s);
        }
    }
    }
    CSRLogo::vf12();
}
