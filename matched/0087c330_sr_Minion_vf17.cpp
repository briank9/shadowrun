// STATUS: MATCH
// DOES: [Magic] Updates the minion magic: a summoning that fails after two seconds is paid back, and at round end the minions vanish.
// NAME: sr::Minion::Update
struct FArg { float f; };
extern const float g_fadeTime;
int __stdcall Ordinal_5021(int a, int b, FArg f);

struct Game { char pad[0xa8]; int mode; };
extern Game* g_game;

struct HandleRef { int Resolve_0071ea70(); };
struct TableRef { int Get(); };

namespace sr {
struct Gust {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void vf17(float dt); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void vf1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void vf23(int x);
    char pad_04[0x18];
    TableRef table;      // 0x1c
    char pad_20[0x10];
    int a30;             // 0x30
    int a34;             // 0x34
    HandleRef handle;    // 0x38
};
struct Minion : Gust {
    char pad_3c[0xf0 - 0x3c];
    bool active;         // 0xf0
    float timer;         // 0xf4
    void ProcessPending();
    void ApplyXor(int a, int b);
    void vf17(float dt);
};

// FUNCTION: 0087c330
void Minion::vf17(float dt)
{
    Gust::vf17(dt);
    if (g_game->mode == 5)
        ProcessPending();
    if (active) {
        timer = (float)((double)timer - dt);
        if (timer <= 0.0f) {
            int h = handle.Resolve_0071ea70();
            int t = table.Get();
            active = false;
            vf23(1);
            ApplyXor(h, t);
            vf1d();
            FArg f; f.f = g_fadeTime;
            Ordinal_5021(a30, a34, f);
        }
    }
}
}
