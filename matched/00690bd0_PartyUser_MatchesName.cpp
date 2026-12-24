// STATUS: MATCH
// DOES: [Network] Probably: tells whether the player with the given gamertag is the leader of the party.
// NAME: PCNetwork::PartyConnection::IsLeaderByName
#include <string.h>
#pragma intrinsic(wcscmp)
void __cdecl Network_EnterLock();          // 0x631550
void __cdecl Network_CheckLockHoldTime();  // 0x631560

struct LockGuard {
    LockGuard() { Network_EnterLock(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

extern "C" void* __cdecl __RTDynamicCast(void*, long, void*, void*, int);
extern char Netlib_User_RTTI_Type_Descriptor[];
extern char PCNetwork_PartyUser_RTTI_Type_Descriptor[];

struct UserId { int a; int b; };
struct Pad48 { char pad_0[0x48]; };
struct UserBase : Pad48, UserId { };
struct PartyUser {
    char pad_0[0x58];
    UserBase base;                 // +0x58
    char pad_a8[0xf4 - 0xa8];
    wchar_t name[1];               // +0xf4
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


struct PartyMgr {
    char pad_0[0x10e8];
    UserId localId;                // +0x10e8
    ListOwner* GetNested();        // 0x63d950
    bool MatchesName(const wchar_t* name);
};

// FUNCTION: 00690bd0
bool PartyMgr::MatchesName(const wchar_t* name)
{
    LockGuard lock;
    ListOwner* o = GetNested();
    ListNode* n = o->first;
    while (n != &o->end) {
        PartyUser* u = (PartyUser*)__RTDynamicCast(n->user, 0, Netlib_User_RTTI_Type_Descriptor,
                                                   PCNetwork_PartyUser_RTTI_Type_Descriptor, 0);
        n = n->next;
        if (wcscmp(name, u->name) == 0) {
            const UserBase* b = &u->base;
            const UserId* id = b;
            bool r;
            if (localId.a == id->a && localId.b == id->b)
                r = true;
            else
                r = false;
            return r;
        }
    }
    return false;
}
