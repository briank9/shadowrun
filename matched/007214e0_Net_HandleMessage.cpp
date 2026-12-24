// STATUS: MATCH
// DOES: [Economy] Asks the server to buy ammunition for a weapon that the player carries.
// NAME: Net_SendPurchaseAmmoMessage
namespace Netlib {
struct Bitstream {
    int pad[0x38 / 4 - 1];
    virtual ~Bitstream();
    void Begin(int a);                                  // 0x65cd70

    void WriteBits32(unsigned int* v, unsigned int n);  // 0x65da80
    void End();                                         // 0x65d140
    void ReadId(void* p);                               // 0x67a080
    void WriteId(void* p);                              // 0x67a060
    void ReadId2(void* p);                              // 0x67a0b0
    void WriteId2(void* p);                             // 0x67a0a0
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
inline void SerId(Netlib::Bitstream& s, void* p)
{
    if (s.Mode() == 2) s.ReadId(p); else s.WriteId(p);
}
inline void SerId2(Netlib::Bitstream& s, void* p)
{
    if (s.Mode() == 2) s.ReadId2(p); else s.WriteId2(p);
}

inline void Ser32(Netlib::Bitstream& s, unsigned int v) { s.WriteBits32(&v, 0x20); }
void __cdecl Net_Lock();           // 0x631550
void __cdecl Network_CheckLockHoldTime();   // 0x631560
struct NetLockGuard {
    NetLockGuard() { Net_Lock(); }
    ~NetLockGuard() { Network_CheckLockHoldTime(); }
};
struct NetSender { void SendChecked(Adept::NetMessage* m); };   // 0x67ea10
extern NetSender* g_netSender;      // 0x1278c34

struct Entry { void* object; unsigned id; };
extern Entry g_HandleTable[];

__forceinline void* ResolveTable(const unsigned& id) {
    volatile Entry* e = &g_HandleTable[id & 0xffff];
    void* ptr = e->object;
    unsigned tag = e->id;
    volatile Entry copy;
    copy.object = ptr;
    unsigned current = id;
    copy.id = tag;
    unsigned __int64 a = copy.id;
    unsigned __int64 b = current;
    return a == b ? copy.object : 0;
}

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

struct Table {
    unsigned* GetSlotPtr(unsigned char index);
};
struct Slot {
    char pad[0x20];
    unsigned id[2];
    bool IsReady();
};
struct Player {
    char pad[0x10];
    unsigned id[2];
    char pad18[0x11c - 0x18];
    unsigned table;
    void IncrementCounter();
};

// FUNCTION: 007214e0
bool __stdcall Net_HandleMessage(Player* player, unsigned* id, unsigned value) {
    bool found = false;
    Table* table = static_cast<Table*>(ResolveTable(player->table));
    if (table) {
        for (unsigned char i = 0; i < 4; ++i) {
            unsigned* handle = table->GetSlotPtr(i);
            Slot* slot = static_cast<Slot*>(ResolveSlot(&g_HandleTable[*handle & 0xffff], *handle));
            if (slot && slot->id[0] == id[0] && slot->id[1] == id[1] && slot->IsReady())
                found = true;
        }
    }
    if (!found)
        return false;

    player->IncrementCounter();
    Adept::NetMessage m(0x24);
    m.Begin(0);
    SerId(m, player->id);
    SerId2(m, id);
    Ser32(m, value);
    m.End();
    {
        NetLockGuard guard;
        g_netSender->SendChecked(&m);
    }
    return true;
}
