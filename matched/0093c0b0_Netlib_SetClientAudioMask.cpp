// STATUS: MATCH
// DOES: [Network] Works out which player slots a network client may hear in voice chat, as a bit mask.
// NOTE: J_ is a no-code join (x ? x : x); it only sets the register of the slot load in the else branch.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
void __cdecl Net_LockEnter();             // 0x631550
void __cdecl Network_CheckLockHoldTime(); // 0x631560

struct LockGuard {
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

struct Id {
    int a, b;
    bool operator==(const Id& o) const { return a == o.a && b == o.b; }
};
struct UserBase { char pad_0[0x48]; };
struct User : UserBase, Id { };            // Id at +0x48
inline const Id* AsId(const User* u) { return u; }

namespace Netlib {
struct DyconetClient { virtual ~DyconetClient(); };
}
inline unsigned Bit(const int& s) { int n = s; return 1 << n; }

namespace PCNetwork {
struct GameClient : Netlib::DyconetClient {
    char pad_4[0x44];
    User user;            // +0x48
    char pad_98[0x44];
    int slot;             // +0xdc
    char pad_e0[0xd0];
    char flag1b0;         // +0x1b0
    char pad_1b1[0x977];
    unsigned flags;   // +0xb28
    bool IsReady() const { return ((flags >> 3) & 1) != 0; }
};
}


struct Node {
    char pad_0[0xb8];
    Netlib::DyconetClient* obj;   // +0xb8
    Node* next;                   // +0xbc
};
struct Holder {
    char pad_0[0xbc];
    Node* first;          // +0xbc
    int pad_c0;
    char endMark;         // +0xc4
};
struct Auth { Holder* GetNestedPtrPlusD0(); };   // 0x641a80
extern Auth g_193e520;
extern int g_193e588;
struct Settings { char pad_0[0x10d]; char multi; };
extern Settings* g_1279074;
extern PCNetwork::GameClient* g_193f658;
extern PCNetwork::GameClient* g_193f65c;

namespace Netlib {
struct Client {
    char pad_0[0x58];
    Id id;                // +0x58
    char pad_60[0x230];
    unsigned audioMask;   // +0x290
    void SetClientAudioMask();
};

// FUNCTION: 0093c0b0
void Client::SetClientAudioMask()
{
    LockGuard lock;
    audioMask = 0;
    if (g_193e588 != 0) {
        if (g_1279074->multi) {
            Holder* h = g_193e520.GetNestedPtrPlusD0();
            for (Node* n = h->first; n != (Node*)&h->endMark; ) {
                PCNetwork::GameClient* c = dynamic_cast<PCNetwork::GameClient*>(n->obj);
                n = n->next;
                if (c->IsReady() && !c->flag1b0) {
                    if (!(id == *AsId(&c->user)))
                        audioMask |= Bit(c->slot);
                }
            }
        } else {
            if (id == *AsId(&g_193f658->user)) {
                audioMask = Bit(J_(g_193f65c)->slot);
            }
        }
    }
}
}
