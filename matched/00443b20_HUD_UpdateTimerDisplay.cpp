// STATUS: MATCH
// DOES: [Scoreboard] Refreshes the header of the statistics screen: the match clock and a line with the score of both teams, or a single name instead of the score when the game type asks for it.
// NAME: CStats::UpdateHeader
// HUD_UpdateTimerDisplay: layout the score/timer widgets, format "%d:%02d" and build the team score string.
#include <string.h>
#pragma intrinsic(memset)
struct TaggedRec {
    int kind; int tag; int z8; int count; void* ptr;
};
extern void __cdecl Rec_Fill(void* p, int zero, int n);
static __declspec(noinline) void Rec_Init(TaggedRec* r, int t) { memset(r, 0, 0x14); r->kind = 0x14; r->tag = t; }
static __declspec(noinline) void SetPtr(TaggedRec* r, void* p, int n) {
    r->ptr = p;
    Rec_Fill(p, 0, n);
    r->count = n;
}
struct Data1 { int f0; };
static __declspec(noinline) void Helper1(TaggedRec* self, Data1* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
struct Data2 { int f0; int f4; int f8; int fc; float f10; int f14; int f18; int f1c; int f20; int f24; };
static __declspec(noinline) void Helper2(TaggedRec* self, Data2* p, int a0, int a1, int a2) {
    Rec_Init(self, 0x7df);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->f10 = -1.0f;
}
struct Data3 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; int f20; int f24; };
static __declspec(noinline) void Helper3(TaggedRec* self, Data3* p, int a0, int a1, int a2, int a3) {
    Rec_Init(self, 0x7e0);
    SetPtr(self, p, 0x28);
    p->f0 = a0;
    p->f4 = a1;
    p->f8 = a2;
    p->fc = a3;
}
int __stdcall Send(int h, TaggedRec* m);
int __stdcall Resolve(int h);
// 0x441330
static __declspec(noinline) int Xui_SetFlagC(int h, int v) {
    TaggedRec m; Data1 d;
    Helper1(&m, &d, v);
    return Send(h, &m);
}
// 0x441550
static __declspec(noinline) const wchar_t* Xui_GetStringFor(int h, int v) {
    TaggedRec m; Data2 d;
    Helper2(&m, &d, v, 0, 1);
    Send(Resolve(h), &m);
    return (const wchar_t*)d.fc;
}
// 0x441510
static __declspec(noinline) int Xui_SetTextV(int h, const wchar_t* v) {
    TaggedRec m; Data3 d;
    Helper3(&m, &d, 0, 0, 0, (int)v);
    return Send(Resolve(h), &m);
}

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
struct WS {
    wchar_t* s;
    WS() : s(0) {}
    ~WS() {
        if (s != 0 && InterlockedDecrement((long*)((char*)s - 4)) == 0)
            Mem_FreeOrRelease((char*)s - 4, g_heap);
    }
    WS& operator=(const wchar_t* p);    // 0x467860
    void Append(const wchar_t* p);      // 0x4010fa
};
bool IntToWString(WS* b, int v);                         // 0x488ab0
__declspec(noalias) void FormatWideStringAlloc(WS* out, const wchar_t* fmt, ...);   // 0x412400

struct Vec3 { float x, y, z; };
int __stdcall Xui_SetSize(int h, float w, float hh);      // 0xb83298
int __stdcall Xui_SetPosition(int h, const Vec3* p);      // 0xb81239
int __stdcall Xui_SetText(int h, const wchar_t* s);       // 0xb81a47
extern const float g_w412;   // 0xf16174
extern const float g_w190;   // 0xf15d50
extern const float g_h35;    // 0xf15d54

struct ObfStr { const wchar_t* Get(); };   // 0x4ea990
struct Profile { char pad[0x188]; ObfStr name; };
struct ProfileMgr { Profile* Lookup(); };  // 0x442090
extern ProfileMgr* g_profileMgr;           // 0x1942c18
struct Sess { char pad[0x20a]; char b20a; };
extern Sess* g_sess;                       // 0x127905c
struct Table { void Reset(); };            // 0x441cb0
extern Table* g_table;                     // 0x11e570c

struct TeamScore { int score; int pad; };
struct HUD {
    char pad_0[0x84];
    int f84;               // 0x84
    int f88;
    int f8c;               // 0x8c
    int myTeam;            // 0x90
    float time;            // 0x94
    char pad_98[4];
    bool b9c;              // 0x9c
    char pad_9d[0x15a0 - 0x9d];
    bool visible;          // 0x15a0
    char pad_15a1[0x15b8 - 0x15a1];
    int hTimer;            // 0x15b8
    int hName;             // 0x15bc
    int hScore;            // 0x15c0
    template<class T> inline T Tn(T x){ return x ? x : x; }
    int& Score(int i) { return ((TeamScore*)&f84)[i].score; }
    void ShowTeam(int i);  // 0x443860
    void UpdateTimer();
};

// FUNCTION: 00443b20
void HUD::UpdateTimer() {
    if (!visible) return;
    Profile* p;
    if (g_sess != 0 && g_sess->b20a != 0 && (p = g_profileMgr->Lookup()) != 0) {
        Xui_SetFlagC(hScore, 0);
        Xui_SetSize(hName, g_w412, g_h35);
        Vec3 pos;
        pos.x = 210.0f;
        pos.y = 76.0f;
        pos.z = 0.0f;
        Xui_SetPosition(hName, &pos);
        int h = hName;
        Xui_SetText(h, p->name.Get());
    } else {
        Xui_SetFlagC(hScore, 1);
        Xui_SetSize(hName, g_w190, g_h35);
        Vec3 pos;
        pos.x = 432.0f;
        pos.y = 76.0f;
        pos.z = 0.0f;
        Xui_SetPosition(hName, &pos);
    }
    WS text;
    WS str;
    int sec = (int)time % 60;
    if (sec >= 0) {
        FormatWideStringAlloc(&text, L"%d:%02d", (int)(time / 60.0), sec);
        int ht = hTimer;
        Xui_SetText(ht, text.s);
    }
    int k = 4;
    if (f84 > f8c) k = b9c != 0;
    else if (f84 < f8c) k = (b9c != 0) + 2;
    str = Xui_GetStringFor(Tn(hScore), k);
    g_table->Reset();
    if (myTeam == 0 || myTeam == 1) {
        ShowTeam(myTeam);
        IntToWString(&text, Score(myTeam));
        str.Append(text.s);
        for (int i = 0; i < 2; i++) {
            if (i != myTeam) {
                ShowTeam(i);
                str.Append(L" - ");
                IntToWString(&text, Score(i));
                str.Append(Tn(text.s));
            }
        }
        wchar_t* ps = Tn(str.s);
        Xui_SetTextV(hScore, ps);
    }
}
