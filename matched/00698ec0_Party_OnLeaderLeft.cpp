// STATUS: MATCH
// DOES: [Network] Runs when the leader leaves the party, and makes another player leader.
// NAME: PCNetwork::PartyConnection::OnLeaderLeft
extern "C" __declspec(dllimport) int __cdecl wcsncpy_s(wchar_t* dst, unsigned int dstCount, const wchar_t* src, unsigned int count);
void* __cdecl Zero_Bytes(void* p, int c, unsigned int n);   // 0x98924c

void __cdecl Net_Lock();                    // 0x631550
void __cdecl Network_CheckLockHoldTime();   // 0x631560
struct NetLockGuard {
    NetLockGuard() { Net_Lock(); }
    ~NetLockGuard() { Network_CheckLockHoldTime(); }
};

void __stdcall CritSect_EnterAddRef();    // 0x471d60
void __stdcall CritSection_ReleaseRef();  // 0x471d80
struct LogSlot {
    int a, b, c;
    LogSlot(int level, const char* name);   // 0x473140
    bool Enabled();                         // 0x43e760
};
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);   // 0x472900
extern LogSlot* g_partyLog;   // 0x193fee4

extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);
extern char Netlib_User_RTTI_Type_Descriptor[];
extern char PCNetwork_PartyUser_RTTI_Type_Descriptor[];

struct GamerTag {
    int d[16];
    wchar_t* buf() { return (wchar_t*)d; }
    GamerTag* CopyName(const wchar_t* src);   // 0x62ff00
    void Set(const wchar_t* src) {
        Zero_Bytes(this, 0, 0x40);
        wcsncpy_s(buf(), 0x20, src, 0x1f);
        buf()[0x1f] = L'\0';
    }
};

struct PartyUser {
    char pad_0[0xf4];
    wchar_t name[0x2e];            // +0xf4
    char done;                     // +0x150
};

struct ListNode {
    char pad_0[0x50];
    void* user;
    ListNode* next;
};
struct ListOwner {
    char pad_0[0x54];
    ListNode* first;
    char pad_58[0x60 - 0x58];
    ListNode end;
};

struct Party {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Notify(int* code);
    char pad_4[0x68 - 4];
    int state;                      // +0x68
    char pad_6c[0xe04 - 0x6c];
    char quiet;                     // +0xe04
    char pad_e05[0xf60 - 0xe05];
    int mode;                       // +0xf60
    bool IsLoggedIn();              // 0x693710
    unsigned GetCount();            // 0x641520
    ListOwner* GetNested();         // 0x63d950
    void UpdatePartyUsers(wchar_t* name);          // 0x698310
    void AppendNamedEntry(int kind, GamerTag* t);  // 0x6937e0
    void ResetNetState();           // 0x68db00
    void OnLeaderLeft();
};

// FUNCTION: 00698ec0
void Party::OnLeaderLeft()
{
    NetLockGuard g;
    if (state == 7) {
        if (mode == 0 || mode == 1) {
            if (IsLoggedIn() && GetCount() > 1) {
                ListOwner* o = GetNested();
                ListNode* n = o->first;
                while (n != &o->end) {
                    PartyUser* u = (PartyUser*)__RTDynamicCast(n->user, 0, Netlib_User_RTTI_Type_Descriptor,
                                                               PCNetwork_PartyUser_RTTI_Type_Descriptor, 0);
                    n = n->next;
                    if (!u->done) {
                        wchar_t* name = u->name;
                        UpdatePartyUsers(name);
                        GamerTag t;
                        t.CopyName(L"");
                        AppendNamedEntry(4, &t);
                        LogSlot* p = g_partyLog;
                        if (p == 0) {
                            CritSect_EnterAddRef();
                            p = g_partyLog;
                            if (p == 0) {
                                static LogSlot s_slot(1, "party");
                                p = &s_slot;
                                g_partyLog = p;
                            }
                            CritSection_ReleaseRef();
                        }
                        if (p->Enabled())
                            Log_PrintFormatted(p, "%s promoted to leader due to previous leader leaving", name);
                        return;
                    }
                }
            }
            if (!quiet) {
                int code = 0xf;
                Notify(&code);
            }
            ResetNetState();
        } else {
            GamerTag t;
            t.Set(L"");
            AppendNamedEntry(4, &t);
        }
    }
}
