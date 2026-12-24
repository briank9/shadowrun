// STATUS: MATCH
// DOES: [Network] Registers the key of a session with LIVE, so that packets can be exchanged, and counts its users.
// NAME: Netlib::KeyPairs::Register
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_registered;
static LogObj* g_failed;
extern LogObj* g_added;
static LogObj* volatile g_incremented;

#define KEY_LOG(p, g, lv)                         \
    LogObj* p = g;                                   \
    if (p == 0) {                                    \
        GetCS()->Enter();                            \
        p = g;                                       \
        if (p == 0) {                                \
            static LogObj s(lv, "keys");             \
            p = &s;                                  \
            g = p;                                   \
        }                                            \
        GetCS()->Leave();                            \
    }

struct Lock { void Enter(); void Leave(); }; // 0x658720 / 0x6586e0
int __stdcall XNetRegisterKey(const void*, const void*);

namespace Netlib {
template<int N> struct Key { unsigned short tag; unsigned short data[N/2]; };
struct KeyPair {
    virtual void Format();
    int name[16];
    Key<8> id;
    Key<16> key;
    const char* Name() {
        char* p = (char*)name;
        if (!p[0]) Format();
        return p;
    }
    KeyPair& operator=(const KeyPair& o) {
        ((char*)name)[0] = 0;
        id = o.id;
        key = o.key;
        return *this;
    }
};
struct Entry {
    bool registered;
    int refs;
    KeyPair pair;
    Entry(bool, int, const KeyPair&); // 0x639b70
    void Assign(const Entry&); // 0x63a050
};
struct Node {
    Key<8> id;
    Entry value;
    Node *next, *prev;
};
struct List {
    Node head, tail;
    int count;
    Node** Find(Node**, const Key<8>&); // 0x63a1a0
    Entry& Get(const Key<8>&); // 0x63a3a0
};
struct KeyPairs {
    bool active;
    List list;
    Lock lock;
    bool KeyPairs_Register(KeyPair& pair, bool doRegister);
};

// FUNCTION: 0063a4c0
bool KeyPairs::KeyPairs_Register(KeyPair& pair, bool doRegister)
{
    lock.Enter();
    Node* node;
    list.Find(&node, pair.id);
    if (node == &list.tail) {
        bool ok = true;
        if (doRegister) {
            int result = XNetRegisterKey(pair.id.data, pair.key.data);
            ok = result == 0;
            if (ok) {
                KEY_LOG(p, g_registered, 1)
                int level = p->cfg->level;
                if (p->level >= level)
                    Log_FormatMessage(p, "XNetRegisterKey %s", pair.Name());
            } else {
                KEY_LOG(p, g_failed, 3)
                int level = p->cfg->level;
                if (p->level >= level)
                    Log_FormatMessage(p, "XNetRegisterKey %s failed with result:%d", pair.Name(), result);
            }
        }
        if (ok) {
            list.Get(pair.id).Assign(Entry(doRegister, 1, pair));
            KEY_LOG(p, g_added, 1)
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "AddRegisteredKeyPair %s", pair.Name());
        }
        lock.Leave();
        return ok;
    } else {
        bool reg = node->value.registered;
        int count = node->value.refs + 1;
        list.Get(pair.id) = Entry(reg, count, pair);
        KEY_LOG(p, g_incremented, 1)
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "AddRegisteredKeyPair %s, new ref count %u", pair.Name(), count);
        lock.Leave();
        return true;
    }
}
}
