// STATUS: MATCH
// DOES: [Network] Removes a user from a session.
// NAME: Netlib::User::~User
struct CS { void Enter(); void Leave(); };
CS* __cdecl GetCS(void);
struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;
    int level;
    void Assign(int, const char*);
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);
extern LogObj* g_netStatusLog;

struct Tag { int v; Tag(int x) : v(x) {} Tag(const Tag& o) : v(o.v) {} };
struct Allocator { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
                   virtual void Free(void* p, Tag t); };
extern Allocator* g_allocator;

struct Node { char pad[0x54]; Node* next; Node* prev; };
struct UserList {
    Node** Find(Node** res, const unsigned* key);   // 0x65a260
    char pad[0xc0];
    int count;
    void Remove(const unsigned& key);
};
struct Registry { int pad[2]; UserList* List() { return (UserList*)((char*)this + 8); } };
struct Owner {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12();
    virtual void OnUserRemoved(void* u);
    Registry* GetRegistry();   // 0x63d480
};

inline void FreeNode(void* p) { Allocator* a = g_allocator; a->Free(p, Tag(0x37)); }
inline void UserList::Remove(const unsigned& key)
{
    Node* it;
    Node* n = *Find(&it, &key);
    Node* prev = n->prev; Node* next = n->next;
    prev->next = next;
    next->prev = prev;
    FreeNode(n);
    count--;
}
namespace Netlib {
struct User {
    virtual ~User();
    int pad_4;
    Owner* owner;               // +0x08
    char pad_c[0x58 - 0xc];
    unsigned key;               // +0x58
    char pad_5c[0xf4 - 0x5c];
    wchar_t gtag[0x80];         // +0xf4
};

// FUNCTION: 0065e7c0
User::~User()
{
    owner->OnUserRemoved(this);
    owner->GetRegistry()->List()->Remove(key);
    LogObj* p = g_netStatusLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_netStatusLog;
        if (p == 0) {
            static LogObj s(1, "network:status");
            p = &s;
            g_netStatusLog = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level) {
        Log_FormatMessage(p, "dyconet user removed: %S", gtag);
    }
}
}
