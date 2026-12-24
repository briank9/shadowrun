// STATUS: MATCH
// DOES: [Menus] Sets up the connection screen and its status texts.
// NAME: CSRConnecting::OnInit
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

struct Data {
    int f0;
};
static __declspec(noinline) void Helper(TaggedRec* self, Data* p, int a0) {
    Rec_Init(self, 0x12);
    SetPtr(self, p, 0x4);
    p->f0 = a0;
}
int __stdcall Send(int h, TaggedRec* m);
// 0x452530
static __declspec(noinline) int Wrap_ResetStoreAInvoke(int h, int v) {
    TaggedRec m; Data d;
    Helper(&m, &d, v);
    return Send(h, &m);
}

struct SceneMgr { void SetActiveView(void*, int, int); };   // 0x423690
extern SceneMgr* g_sceneMgr;                                // 0x11b63d8
struct WString {
    wchar_t* p;
    bool IsBlank() const;                                   // 0x466dc0
    WString& operator=(const wchar_t*);                     // 0x467860
};
const wchar_t* __stdcall XuiGetText(int);                   // 0xb81a6f
int __stdcall XuiSetText(int, const wchar_t*);              // 0xb81a47

struct CXUIBaseScene {
    char pad0[0xc];
    int xboxBackButton;
    char pad10[0x54 - 0x10];
    int ResolveNamedEntryAndWalk(const wchar_t*, int*);     // 0x427b20
    void vf02(int a, int b);                                // 0x4281e0
    __forceinline void Find(const wchar_t* name, int& control) {
        if (ResolveNamedEntryAndWalk(name, &control) != 0)
            control = 0;
    }
};
struct CSRConnecting : CXUIBaseScene {
    int networkStatus;
    bool initialized;
    char pad59[7];
    int messages[34];
    WString statusText;
    void vf02(int a, int b);
};
extern CSRConnecting* g_connecting;                        // 0x11e7c20

// FUNCTION: 00452790
void CSRConnecting::vf02(int a, int b)
{
    g_connecting = this;
    g_sceneMgr->SetActiveView(this, 1, 0);
    ResolveNamedEntryAndWalk(L"NetworkStatus", &networkStatus);
    Find(L"notConnectedText", messages[0]);
    Find(L"waitingForServerAddressText", messages[1]);
    Find(L"waitingForServerGameSessionText", messages[2]);
    Find(L"waitingForClientText", messages[3]);
    Find(L"waitingForClientGameSessionText", messages[4]);
    Find(L"joiningServerText", messages[5]);
    Find(L"connectedText", messages[6]);
    Find(L"stateUnknownText", messages[7]);
    Find(L"bootMigrationOldServerText", messages[8]);
    Find(L"bootMigrationNewServerText", messages[9]);
    Find(L"bootMigrationSeeNewServerText", messages[10]);
    Find(L"bootFailAckNewServerText", messages[11]);
    Find(L"bootKickedText", messages[12]);
    Find(L"bootUnknownText", messages[13]);
    Find(L"disconnectText", messages[14]);
    Find(L"disconnectJoinTimeoutText", messages[15]);
    Find(L"disconnectLostConnectionText", messages[16]);
    Find(L"disconnectGamesessionErrorText", messages[17]);
    Find(L"disconnectShutdownText", messages[18]);
    Find(L"disconnectSessionFullText", messages[19]);
    Find(L"disconnectFailedGetAddressText", messages[20]);
    Find(L"disconnectFailedCreateSessionText", messages[21]);
    Find(L"disconnectFailedJoinSessionText", messages[22]);
    Find(L"disconnectFailedJoinServerText", messages[23]);
    Find(L"disconnectBootedText", messages[24]);
    Find(L"disconnectConnectionTypeNAText", messages[25]);
    Find(L"disconnectSessionMigratedText", messages[26]);
    Find(L"disconnectInternal1Text", messages[27]);
    Find(L"disconnectInternal2Text", messages[28]);
    Find(L"disconnectLeftSessionText", messages[29]);
    Find(L"disconnectShutdownOnCreateText", messages[30]);
    Find(L"disconnectShutdownOnJoinText", messages[31]);
    Find(L"disconnectKickedAFKText", messages[32]);
    Find(L"disconnectUnknownText", messages[33]);
    Wrap_ResetStoreAInvoke(xboxBackButton, 1);
    if (statusText.IsBlank())
        statusText = XuiGetText(networkStatus);
    XuiSetText(networkStatus, statusText.p);
    initialized = true;
    CXUIBaseScene::vf02(a, b);
}
