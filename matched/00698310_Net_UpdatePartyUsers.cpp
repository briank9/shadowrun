// STATUS: MATCH
// DOES: [Network] Makes another player the leader of the party.
// NAME: PCNetwork::PartyConnection::PromoteToLeader
#include <string.h>
#pragma intrinsic(wcscmp)
void __cdecl Network_EnterLock();          // 0x631550
void __cdecl Network_CheckLockHoldTime();  // 0x631560

struct LockGuard {
    LockGuard() { Network_EnterLock(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

// STATUS: MATCH
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

extern LogSlot* g_partyLog;
struct UserId {
    int a, b;
    UserId& operator=(const UserId& id) {
        a = id.a;
        b = id.b;
        return *this;
    }
};
struct Pad48 { char pad_0[0x48]; };
struct UserBase : Pad48, UserId {};
inline const UserId* AsId(const UserBase* b) { return b; }

namespace Netlib {
struct User {
    virtual void vf00();
    char pad_4[0x54];
    UserBase base;
};
}
namespace PCNetwork {
struct PartyUser : Netlib::User {
    char pad_a8[0xf4 - 0xa8];
    wchar_t name[32];
};
}

struct ListNode {
    char pad_0[0x50];
    Netlib::User* user;
    ListNode* next;
};
struct ListOwner {
    char pad_0[0x54];
    ListNode* first;
    char pad_58[0x60 - 0x58];
    ListNode end;
};
struct PeerRecord {
    char pad_0[0x11c];
    char name[64];
    int pad15c;
    UserId id;
    char pad168[0x10];
    PeerRecord();                                          // 0x67cda0
    ~PeerRecord();                                         // 0x6a18e0
    PeerRecord& operator=(const PeerRecord& src);          // 0x68fa40
};

struct Party {
    char pad_0[0xf60];
    int mode;
    char pad_f64[0xf88 - 0xf64];
    PeerRecord peer;
    bool MatchesName(const wchar_t* name);                // 0x690bd0
    void AppendNamedEntry(int kind, const wchar_t* name); // 0x6937e0
    ListOwner* GetNested();                               // 0x63d950
    void CreateKeyPairTxn(const PeerRecord& record);       // 0x694b80
    void UpdatePartyUsers(const wchar_t* name);
};

// FUNCTION: 00698310
void Party::UpdatePartyUsers(const wchar_t* name)
{
    LockGuard lock;
    if (MatchesName(name))
        return;
    if (mode != 0 && mode != 1) {
        AppendNamedEntry(6, name);
        return;
    }
    ListOwner* list = GetNested();
    ListNode* node = list->first;
    while (node != &list->end) {
        PCNetwork::PartyUser* user = dynamic_cast<PCNetwork::PartyUser*>(node->user);
        node = node->next;
        if (wcscmp(name, user->name) == 0) {
            PeerRecord record;
            record = peer;
            record.id = *AsId(&user->base);
            record.name[0] = 0;
            CreateKeyPairTxn(record);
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
            LogObj* o = p->obj;
            if (o->f9 || o->fa || o->fb) {
                int minimum = o->f6c;
                if (p->level >= minimum)
                    Log_PrintFormatted(p, "%s promoted to leader", name);
            }
            break;
        }
    }
}
