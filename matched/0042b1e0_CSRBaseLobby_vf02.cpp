// STATUS: MATCH
// DOES: [Menus] Sets up the lobby.
// NAME: CSRBaseLobby::OnInit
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
struct BoolData {
    int f0;
};
static __declspec(noinline) void SetVisibleMessage(TaggedRec* self, BoolData* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
static __declspec(noinline) int SetVisible(int h, int v) {
    TaggedRec m; BoolData d;
    SetVisibleMessage(&m, &d, v);
    return Send(h, &m);
}
struct SelectionData {
    int f0;
};
static __declspec(noinline) void SetSelectionMessage(TaggedRec* self, SelectionData* p, int a0) {
    Rec_Init(self, 0x7d8);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
static __declspec(noinline) int SetSelection(int h, int v) {
    TaggedRec m; SelectionData d;
    SetSelectionMessage(&m, &d, v);
    return Send(h, &m);
}
struct ListResetData {
    int f0;
    int f4;
};
static __declspec(noinline) void InitListReset(TaggedRec* self, ListResetData* p, int a0, int a1) {
    Rec_Init(self, 0x7dd);
    SetPtr(self, p, 0x8);
    p->f0 = a0;
    p->f4 = a1;
}
static __declspec(noinline) int ResetList(int h, int v0, int v1) {
    TaggedRec m; ListResetData d;
    InitListReset(&m, &d, v0, v1);
    return Send(h, &m);
}

struct TeamList;
int __stdcall Resource_GetByHandle(int handle, TeamList** list);
int __stdcall Xui_GetValueByName(int h, const wchar_t* name, int* out);
extern bool g_lobbyActive;
extern bool g_isHost;

struct Roster {
    char data[0x35108 - 0x58];
    void ZeroSlot(int team);
};
struct CXUIBaseScene {
    virtual void v00(); virtual void v01(); virtual int vf02(int a, int b); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    int scene;
    char pad8[0x26 - 8];
    bool refresh;
    char pad27[0x58 - 0x27];
    int Resolve(const wchar_t* name, int* out);
    void Optional(const wchar_t* name, int* out) {
        if (Resolve(name, out)) *out = 0;
    }
};
struct CSRBaseLobby : CXUIBaseScene {
    Roster roster;
    bool flag108, flag109, flag10a, flag10b;
    int launch, ready, setup, team, race, bots, pad124, preferences;
    int session, timer, gameType, map, header, vote, stats;
    int corp, lineage;
    TeamList* corpList;
    TeamList* lineageList;
    int leaveYes, leaveNo, leaveText, leaveImage, stop;
    int host, endHost, client, endClient;
    bool isHost, flag17d, flag17e, flag17f, flag180;
    int state;
    float time;
    bool flag18c, flag18d, flag18e;
    int vf02(int a, int b);
};

// FUNCTION: 0042b1e0
int CSRBaseLobby::vf02(int a, int b)
{
    g_lobbyActive = true;
    flag18c = false;
    flag180 = false;
    flag108 = true;
    flag109 = false;
    flag18d = true;
    Optional(L"btn_Launch", &launch);
    Optional(L"btn_Ready", &ready);
    Optional(L"btn_SetUp", &setup);
    Optional(L"btn_Bots", &bots);
    Optional(L"btn_Team", &team);
    Optional(L"btn_Race", &race);
    Optional(L"btn_Preferences", &preferences);
    Optional(L"txt_session", &session);
    Optional(L"txt_hdr", &header);
    Optional(L"txt_timer", &timer);
    Optional(L"txt_GameType", &gameType);
    Optional(L"txt_Map", &map);
    Optional(L"XboxVoteButton", &vote);
    Optional(L"XboxStatsButton", &stats);
    Optional(L"LeaveYes", &leaveYes);
    Optional(L"LeaveNo", &leaveNo);
    Optional(L"LeaveText", &leaveText);
    Optional(L"LeaveImage", &leaveImage);
    Resolve(L"lobbylist_corp", &corp);
    Resolve(L"lobbylist_lineage", &lineage);
    TeamList* list;
    Resource_GetByHandle(corp, &list);
    corpList = list;
    Resource_GetByHandle(lineage, &list);
    lineageList = list;
    ResetList(corp, 0, 0);
    ResetList(lineage, 0, 0);
    SetVisible(corp, 0);
    SetVisible(lineage, 0);
    SetVisible(leaveYes, 0);
    SetVisible(leaveNo, 0);
    SetVisible(leaveText, 0);
    SetVisible(leaveImage, 0);
    Xui_GetValueByName(scene, L"Host", &host);
    Xui_GetValueByName(scene, L"EndHost", &endHost);
    Xui_GetValueByName(scene, L"Client", &client);
    Xui_GetValueByName(scene, L"EndClient", &endClient);
    refresh = true;
    flag17e = false;
    flag10b = false;
    flag17f = false;
    time = -1.0f;
    state = 0;
    flag18e = false;
    SetSelection(lineage, -1);
    SetSelection(corp, -1);
    for (int i = 0; i < 2; ++i)
        roster.ZeroSlot(i);
    isHost = g_isHost;
    v13();
    return CXUIBaseScene::vf02(a, b);
}
