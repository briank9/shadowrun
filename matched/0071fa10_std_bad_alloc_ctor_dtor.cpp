// STATUS: MATCH
// DOES: [Network] Creates the world update for one client. The server sends it to the client with a completion notice; the client compares checksums and flags a mismatch.
// NAME: ObjectManager::CreateWorldUpdate
// ObjectManager::CreateWorldUpdate, including the server notification.
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);   // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;                                                // 0x1942e4c

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
struct NotifierBase {
    virtual void OnAck();
    virtual void OnLost();
    volatile long refs;
    NotifierBase() : refs(0) {}
};
struct Notifier : NotifierBase {
    bool ack, lost;
    Notifier() : ack(false), lost(false) {}
    virtual void OnAck();
    virtual void OnLost();
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
inline bool GE(int a, int b) { return a >= b; }
struct LogCfg { char pad_0[9]; char a, b, c; bool Any() const { return a || b || c; } char pad_c[0x6c - 0xc]; int level;
    int Th() const { return level; }
    bool On(int lvl) const { return (a != 0 || b != 0 || c != 0) && lvl >= Th(); } };
struct LogChannel {
    LogCfg* cfg;
    int level; int Lv() const { return level; }
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    int Lvl() const { return cfg->level; } bool Enabled() { return (cfg->a || cfg->b || cfg->c) && level >= Lvl(); } bool Enabled2() { return cfg->Any() && level >= cfg->Th(); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_chHost;    // 0x1942ec0
extern LogChannel* g_chClient;  // 0x1942eac
extern char g_updateMismatch;   // 0x1942e60


struct Packet {
    char pad[0x14];
    unsigned frame;
    char pad18[0x60 - 0x18];
    unsigned magic;
    int crc;
    int pad68;
    Notifier* pending[32];  // +0x6c, indexed by client ID, capacity unconfirmed
    void SetPending(unsigned i, Notifier* n) { pending[i] = n; InterlockedIncrement(&n->refs); }
    int ComputeCrc();                               // 0x860cb0
};
struct Clock {
    int Frame();                                    // 0x85ed60
    Packet* Current();                              // 0x85b5a0
};
struct Update {
    unsigned char debug, bandwidth;
    int frame;
    int pad[4];
    Update(unsigned char, unsigned char, int);      // 0x945f20
    ~Update();                                      // 0x946000
    int Count();                                    // 0x945a10
    void Add(void*, int, int, int, int, int, int);  // 0x946050
    Packet* Finish(Clock*);                         // 0x9467d0
};

namespace Netlib {
struct Bitstream {
    int pad[0x38 / 4 - 1];
    virtual ~Bitstream();
    void Begin(int a);                                  // 0x65cd70

    void WriteBits32(unsigned int* v, unsigned int n);  // 0x65da80
    void End();                                         // 0x65d140
    void ReadId(void* p);                               // 0x63cfc0
    void WriteId(void* p);                              // 0x63cfa0
    void Byte(unsigned char*, int);                     // 0x65d5d0
    void Signed(int*, int);                             // 0x65d700
    int Mode() const { return pad[0]; }
};
}
namespace Adept {
struct NetMessage : Netlib::Bitstream {
    unsigned char type;
    unsigned char buffer[0x4000];
    NetMessage(unsigned char t);
    virtual ~NetMessage();
};
}
inline void SerId(Netlib::Bitstream& s, void* p) { if (s.Mode() == 2) s.ReadId(p); else s.WriteId(p); }
inline void Ser8(Netlib::Bitstream& s, unsigned char v) { s.Byte(&v, 8); }
inline void Ser32(Netlib::Bitstream& s, unsigned v) { s.WriteBits32(&v, 32); }
inline void SerInt(Netlib::Bitstream& s, int v) { s.Signed(&v, 32); }

struct ClientId { unsigned id; };
struct Name { char pad[0x44]; };
struct ClientKey : Name, ClientId {};
struct Client {
    char pad[0x98];
    ClientKey key;
    unsigned Id() const { return key.id; }
    ClientKey* GetKey() { return &key; }
    char padE0[0x1b0 - 0xe0];
    bool local;
    char pad1b1[0xbb4 - 0x1b1];
    Clock* clock;
};
struct Network { void Send(Client*, Adept::NetMessage*, int, int, int, Notifier*); }; // 0x67db50
extern Network* g_network;                            // 0x1278c34
struct UserKey { char pad[0x94]; };
struct User {
    char pad[0x58];
    UserKey key;
    unsigned clientId;
};
struct Node { char pad[0x50]; User* user; Node* next; };
struct Users { char pad[0x54]; Node* first; char pad58[8]; Node end; };
struct Game { Users* GetUsers(); };                   // 0x63d950
extern Game g_game;                                    // 0x193e520
struct Slot { char pad[0x58]; bool enabled; };
struct Table {
    unsigned* GetSlotPtr(unsigned char);              // 0x93f0a0
    bool Contains(int);                               // 0x7d85e0
    bool HasRange(int);                               // 0x7d83e0
};
struct Player { char pad[0x11c]; unsigned handle; };
struct Entry { void* object; unsigned id; };
extern Entry g_HandleTable[];


__forceinline void* ResolveSlot(Entry* p, unsigned id) {
    volatile Entry* e = p;
    void* ptr = e->object;
    unsigned tag = e->id;
    unsigned current = id;
    volatile Entry copy;
    copy.object = ptr;
    copy.id = tag;
    unsigned __int64 a = copy.id;
    unsigned __int64 b = current;
    return a == b ? copy.object : 0;
}


struct Settings { char pad_0[0x1c4]; unsigned char b; unsigned char a; };
extern Settings* g_settings; // 0x1277b7c


struct ObjectManager {
    char pad[0x10d];
    bool host;
    char pad10e[0x19c - 0x10e];
    Clock* clock;
    Player* Find(UserKey*);                           // 0x4ec4e0
    void CreateWorldUpdate(Client*, unsigned char, unsigned char, unsigned, int);
};

__forceinline void CWU(ObjectManager* ps, Client* client, unsigned char debug, unsigned char bandwidth,
                                      volatile unsigned& magic, int expectedCrc)
{
    ObjectManager& s = *ps;
    unsigned char a = debug;
    bool isHost = s.host;
    unsigned char b = bandwidth;
    Network* network = g_network;
    if (isHost) {
        a = g_settings->a;
        b = g_settings->b;
    }
    Update u(a, b, client->clock->Frame());
    Users* users = g_game.GetUsers();
    Node* node = users->first;
    Node* end = &users->end;
    while (node != end) {
        User* user = node->user;
        node = node->next;
        ClientId* id = client->GetKey();
        if (user->clientId != id->id) continue;
        Player* player = s.Find(&user->key);
        if (!player) continue;
        Table* table = static_cast<Table*>(ResolveSlot(&g_HandleTable[player->handle & 0xffff], player->handle));
        if (!table) continue;
        int n = u.Count();
        u.Add(table, 0, n, u.frame, 0, 0, 0);
        u.Add(table, 1, n, u.frame, 0, 0, 0);
        u.Add(table, 2, n, u.frame, 0, 0, 0);
        for (unsigned char i = 0; i < 4; ++i) {
            unsigned* handle = table->GetSlotPtr(i);
            Slot* slot = static_cast<Slot*>(ResolveSlot(&g_HandleTable[*handle & 0xffff], *handle));
            if (slot && slot->enabled)
                u.Add(slot, 3, n, u.frame, 0, 0, 0);
        }
        for (int j = 0; j < 9; ++j) {
            if (table->Contains(j)) {
                u.Add(table, 5, n, u.frame, 0, 0, 0);
                break;
            }
        }
        for (int k = 10; k < 20; ++k) {
            if (table->HasRange(k)) {
                u.Add(table, 9, n, u.frame, 0, 0, 0);
                break;
            }
        }
    }
    Clock* clientClock = client->clock;
    Packet* p = u.Finish(clientClock);
    p->magic = ~magic;
    p->crc = p->ComputeCrc();
    if (s.host) {
        if (!client->local) {
            Adept::NetMessage msg(0x3a);
            Packet* server = s.clock->Current();
            LogChannel* ch = g_chHost ? g_chHost : g_chHost;   // FILLER: equal arms emit nothing, fixes register choice
            if (!ch) {
                LogLock();
                ch = g_chHost;
                if (!ch) {
                    static LogChannel hostLog(1, "worldupdatecreate");
                    ch = &hostLog;
                    g_chHost = ch;
                }
                LogUnlock();
            }
            if (ch->Enabled())
                Log_FormatMessage(ch, "ObjectManager::CreateWorldUpdate: Server has created client world update for client %u with debug=%d, bandwidth=%d, magic_number=%d, client version=%d, server version=%d",
                                  client->Id(), a, b, p->magic, p->frame, server->frame);
            msg.Begin(0);
            SerId(msg, &client->key);
            Ser8(msg, a);
            Ser8(msg, b);
            Ser32(msg, magic);
            Ser32(msg, server->frame);
            SerInt(msg, server->crc);
            SerInt(msg, p->crc);
            msg.End();
            Notifier* notifier = new Notifier;
            server->SetPending(client->key.id, notifier);
            network->Send(client, &msg, 1, 0, 0, notifier);
        }
    } else {
        LogChannel* ch = g_chClient;
        if (!ch) {
            LogLock();
            ch = g_chClient;
            if (!ch) {
                static LogChannel clientLog(1, "worldupdatecreate");
                ch = &clientLog;
                g_chClient = ch;
            }
            LogUnlock();
        }
        if (ch->Enabled2())
            Log_FormatMessage(ch, "ObjectManager::CreateWorldUpdate: Client has created client world update for client %u with debug=%d, bandwidth=%d, magic_number=%d, client version=%d",
                              client->Id(), a, b, p->magic, p->frame);
        if (p->crc != expectedCrc) g_updateMismatch = 1;
    }
}

// FUNCTION: 0071fa10
void ObjectManager::CreateWorldUpdate(Client* client, unsigned char debug, unsigned char bandwidth,
                                      volatile unsigned magic, int expectedCrc)
{
    CWU(this, client, debug, bandwidth, magic, expectedCrc);
}
