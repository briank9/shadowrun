// STATUS: MATCH
// DOES: [Debug] Adds up the network traffic of the players once per second.
// NAME: NetTraffic_UpdateStatistics
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
void __cdecl Network_EnterLock();
void __cdecl Network_CheckLockHoldTime();
void* MemZero(void*, int, unsigned);
void* Move(void*, const void*, unsigned);

struct LockGuard {
    LockGuard() { Network_EnterLock(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};
template<class T> struct String {
    T* s;
    String() : s(0) {}
    String(const T* p) { Assign(p); }
    void Assign(const T*);
    long* Rc() const { return (long*)((char*)s - 4); }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    ~String() {
        if (s && !InterlockedDecrement(Rc())) Free(Rc());
    }
    String& operator=(const String& o) {
        if (s && !InterlockedDecrement(Rc())) Free(Rc());
        s = o.s;
        if (s) InterlockedIncrement(Rc());
        return *this;
    }
};
typedef String<wchar_t> WString;
typedef String<char> AString;
WString FromUtf8(const AString& s);

struct Counters {
    int value[5][6];
    Counters() { Clear(); }
    void Clear() { MemZero(this, 0, sizeof(*this)); }
    Counters& Add(const Counters&);
    void Sample(Counters& source) {
        Move(this, &source, sizeof(*this));
        source.Clear();
    }
};
struct Key { int key; };
namespace Netlib {
struct DyconetClient { virtual ~DyconetClient(); };
}
namespace PCNetwork {
struct GameClient : Netlib::DyconetClient {
    char pad4[0x90 - 4];
    unsigned __int64 id;
    char pad98[0xe4 - 0x98];
    Key key;
    char padE8[0x1a0 - 0xe8];
    const char* name;
    char pad1a4[0x1b0 - 0x1a4];
    bool inactive;
    bool group;
    char pad1b2[0xb34 - 0x1b2];
    Counters snapshot;
};
}
using PCNetwork::GameClient;
struct Node {
    char pad0[0xb8];
    Netlib::DyconetClient* client;
    Node* next;
};
struct ClientList {
    char pad0[0xbc];
    Node* head;
    int padC0;
    Node sentinel;
};
struct Session { ClientList* Clients(); };
struct Config { char pad0[0x10d]; bool single; };
struct Slot { char pad0[0x56c]; Counters current; };
struct Pool {
    char pad0[0xab019];
    bool enabled;
    Slot* Find(Key*);
};
extern Pool* g_pool;
extern int g_state, g_frames;
extern Session g_session;
extern Config* g_config;
extern bool g_filter;
extern unsigned __int64 g_selected;

struct Sampler {
    char pad0[0x1e0];
    double last;
    void Reset();
    void Update(double now);
};

// FUNCTION: 0072d130
void Sampler::Update(double now) {
    Counters total;
    bool sample = false;
    if (now - last > 1.0) {
        last = now;
        sample = true;
    }
    LockGuard guard;
    Pool* pool = g_pool;
    WString name(L"unknown");
    if (g_state == 7) {
        ++g_frames;
        pool->enabled = true;
        if (g_config->single) {
            ClientList* list = g_session.Clients();
            Node* node = list->head;
            while (node != &list->sentinel) {
                GameClient* client = dynamic_cast<GameClient*>(node->client);
                node = node->next;
                if (!client->inactive) {
                    WString label;
                    Slot* slot = g_pool->Find(&client->key);
                    if (slot && (!g_filter || client->id == g_selected)) {
                        name = FromUtf8(AString(client->name));
                        Counters& counts = client->snapshot;
                        if (sample) counts.Sample(slot->current);
                        total.Add(counts);
                    }
                }
            }
        } else {
            Counters first, second;
            ClientList* list = g_session.Clients();
            Node* node = list->head;
            while (node != &list->sentinel) {
                GameClient* client = dynamic_cast<GameClient*>(node->client);
                node = node->next;
                if (!client->inactive) {
                    WString label;
                    Slot* slot = g_pool->Find(&client->key);
                    if (slot) {
                        Counters& counts = client->snapshot;
                        if (sample) counts.Sample(slot->current);
                        bool group = client->group;
                        if (group) first.Add(counts);
                        else second.Add(counts);
                    }
                }
            }
        }
        if (sample) Reset();
    }
}
