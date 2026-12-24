// STATUS: MATCH
// DOES: [Network] Counts the clients and the characters in the match and prepares all updates for sending.
// NAME: sr::NewWorldUpdate::Update
namespace Netlib {
struct DyconetClient { virtual ~DyconetClient(); };
}
namespace PCNetwork {
struct GameClient : Netlib::DyconetClient {
    char pad04[0xb28 - 4];
    unsigned flags;
};
}

struct Node {
    char pad[0xb8];
    Netlib::DyconetClient* client;
    Node* next;
};
struct Clients {
    char pad[0xbc];
    Node* first;
    int padc0;
    Node end;
};
struct Network {
    char pad[0x68];
    void* active;
    Clients* GetClients();
};
extern Network g_network;
void __stdcall EnterLock();
void __stdcall LeaveLock();
struct Lock {
    Lock() { EnterLock(); }
    ~Lock() { LeaveLock(); }
};

struct Object;
struct HandleEntry { Object* ptr; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Object* Resolve(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Object* ptr = q->ptr;
    unsigned tag = q->tag;
    volatile HandleEntry entry;
    entry.ptr = ptr;
    unsigned check = h;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = check;
    if (a == b) return entry.ptr;
    return 0;
}

struct Type { char pad[8]; unsigned id; };
struct Entry {
    char pad[8];
    Type* type;
    char pad0c[0x10];
    unsigned handle;
    bool IsBelowThreshold(Object*);
};
struct Cache { int data[4]; };
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();
    Entry* Next();
    void Release();
};
struct World {
    char pad[0x10d];
    char online;
    char pad10e[0x134 - 0x10e];
    unsigned ticks;
    char pad138[0x18c - 0x138];
    Cache cache;
};
extern World* g_world;
extern int g_state;
extern int g_clients, g_normal, g_low;

struct Update {
    double seconds;
    unsigned ticks;
    Network* network;
    int state;
    unsigned frame;
    unsigned slot;
};
struct Child {
    void Notify(Update*);
    void NotifyActive(Update*);
};
struct Client {
    Child** children;
    int count;
    char pad08[0x14 - 8];
    unsigned frame;
    char pad18[0xec - 0x18];
    int clients, normal, low;
    void UpdateActiveCount(bool);
};

// FUNCTION: 0085fde0
void Client::UpdateActiveCount(bool activeOnly)
{
    World* world = g_world;
    Update data;
    unsigned ticks = world->ticks;
    data.seconds = ticks / 1000.0;
    data.ticks = ticks;
    data.state = g_state;
    data.network = &g_network;
    data.frame = frame;
    data.slot = frame & 31;

    clients = 0;
    normal = 0;
    low = 0;
    if (world->online) {
        {
            Lock lock;
            if (g_network.active) {
                Clients* list = g_network.GetClients();
                Node* p = list->first;
                while (p != &list->end) {
                    PCNetwork::GameClient* client = dynamic_cast<PCNetwork::GameClient*>(p->client);
                    p = p->next;
                    if ((unsigned char)(client->flags >> 3) & 1)
                        ++clients;
                }
            }
            --clients;
        }
        CacheIter it(&world->cache);
        it.Reset();
        for (Entry* e = it.Next(); e; e = it.Next()) {
            it.Release();
            unsigned type = e->type->id & 0xfff;
            if (type == 0x12 || type == 0xb1) {
                if (e->IsBelowThreshold(Resolve(e->handle)))
                    ++low;
                else
                    ++normal;
            }
        }
    } else {
        clients = 1;
        normal = 1;
        low = 1;
    }

    g_clients += clients;
    g_normal += normal;
    g_low += low;
    int i = 0;
    int n = count;
    if (!activeOnly) {
        for (; i < n; ++i)
            children[i]->Notify(&data);
    } else {
        for (; i < n; ++i)
            children[i]->NotifyActive(&data);
    }
}
