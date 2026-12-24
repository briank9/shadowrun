// STATUS: MATCH
// DOES: [Economy] The server handles the purchase of a weapon: checks the money, takes it and gives the weapon to the character.
// NAME: NetHandle_PurchaseWeapon
struct Vec3 {
    float x, y, z;
    Vec3() {}
};
struct Mat3 { float m[9]; };
struct Angles { float x, y, z; Angles() {} void Set(const Mat3&); };            // 0x5cd520
struct Transform { char pad0[0x90]; Mat3 basis; Vec3 position; };
struct TransformHandle { unsigned id; Transform* Resolve(); };    // 0x4ce200
struct OwnerHandle { unsigned id; void* Get(); };                // 0x6fd750
struct Pair {
    unsigned a, b;
    Pair() : a(0), b(0) {}
    Pair(const Pair& p) : a(p.a), b(p.b) {}
};
namespace Adept {
struct Key {
    unsigned lo, hi;
    Key() : lo(0), hi(0x80000000) {}
};
struct IdentifierData {
    char name[64];
    int field44;
    Key key;
    IdentifierData() { name[0] = 0; }
};
struct PlayerIdentifier : IdentifierData {
    virtual void vf00();
    __forceinline PlayerIdentifier() {}
};
struct Bitstream {
    virtual ~Bitstream();
    int mode;
    int pad8[0x30 / 4];
    void Begin(int);                                   // 0x65cd70
    void End();                                        // 0x65d140
    void Read(PlayerIdentifier*);                      // 0x67a080
    void Write(PlayerIdentifier*);                     // 0x67a060
    void ReadPair(Pair*);                             // 0x67a0b0
    void WritePair(Pair*);                            // 0x67a0a0
    void ReadSlot(unsigned char*, int);               // 0x65d580
    void SignedBits(int*, int);                        // 0x65da30
    void Serialize(PlayerIdentifier& id) {
        if (mode == 2)
            Read(&id);
        else
            Write(&id);
    }
};
struct NetMessage : Bitstream {
    unsigned char type;
    unsigned char buffer[0x4000];
    NetMessage(unsigned char);
    virtual ~NetMessage();
};
}
using namespace Adept;

void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogChannel {
    int a, b, c;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled();                         // 0x43e760
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_log;         // 0x1942f5c

struct Class { bool IsA(Class*); };                               // 0x488ca0
extern Class* g_actorClass;                                      // 0x19579e8
extern Class* g_itemClass;                                       // 0x1957cd4
struct Entity {
    void* vtable;
    int f4;
    Class* type;
    char padc[0x1c - 12];
    OwnerHandle owner;
    Pair key;
    unsigned flags;
    char pad2c[0x60 - 0x2c];
    TransformHandle transform;
    bool Removed() const { return (flags >> 3) & 1; }
};
struct Item : Entity {
    char pad64[0x428 - 0x64];
    bool checkPickup;
    int Type();                                                   // 0x88e380
};
struct ItemHandle { Item* Get(); };                               // 0x71eb40
struct Biped : Entity {
    char pad64[0x835 - 0x64];
    unsigned char pending;
    struct Vtable {
        void* methods[0x29c / 4];
        bool (__thiscall *Contains)(Biped*, const Pair&);
    };
    bool Contains(const Pair& k) { return ((Vtable*)vtable)->Contains(this, k); }
    bool IsActive(void*);                                         // 0x8dc880
    bool CanAdd(int);                                             // 0x942ba0
    unsigned char Available(int, bool);                           // 0x941220
    unsigned char SpecialSlot();                                  // 0x93f0c0
    unsigned char NextSlot(bool);                                 // 0x940730
    bool Ready();                                                 // 0x9403a0
    bool HasPending();                                            // 0x940660
    void UpdateSlot();                                            // 0x9429c0
    ItemHandle* GetSlot(unsigned char);                           // 0x93f0a0
};
namespace sr {
struct Change {};
struct BipedWeaponChange : Change {
    char record[0x1c];
    static void* operator new(unsigned);                           // 0x71e4a0
    static void operator delete(void*);
    BipedWeaponChange(Item*);                                     // 0x9476a0
    BipedWeaponChange(Biped*, Item*, unsigned char);              // 0x947610
};
struct BipedProjectileChange : Change {
    char record[0x34];
    static void* operator new(unsigned);                           // 0x71e4a0
    static void operator delete(void*);
    BipedProjectileChange(Biped*, Item*, int, unsigned char, bool); // 0x94e0e0
};
}
struct ActorHandle { unsigned id; Biped* Resolve(); };            // 0x4dbf00
#define V4(p) virtual void p##a(); virtual void p##b(); virtual void p##c(); virtual void p##d();
#define V16(p) V4(p##a) V4(p##b) V4(p##c) V4(p##d)
#define V64(p) V16(p##a) V16(p##b) V16(p##c) V16(p##d)
struct PlayerObj {
    V16(p) V16(q)
    virtual unsigned char vf80();
    char pad4[0x10 - 4];
    char pad10[0x11c - 0x10];
    ActorHandle actor;
    char pad120[8];
    int f128;                     // +0x128
    char pad12c[0x224 - 0x12c];
    const wchar_t* name;          // +0x224
};
struct PlayerList {
    PlayerObj* Find(PlayerIdentifier*);                  // 0x4ec640
    PlayerObj* Abandoned(PlayerIdentifier*);             // 0x4ec760
    void QueueApply(sr::Change*);                       // 0x7249d0
};
struct Sender { void Send(PlayerObj*, NetMessage*); };  // 0x67eb10
struct Rules {
    V64(p) V64(q) V16(r) virtual void v90();
    virtual int Balance(const PlayerIdentifier*);   // +0x244
    char pad4[0xc8 - 4];
    int fc8;                                        // +0xc8
    int Lookup(Pair id);                            // 0x755820
    void ReceiveMoney(const PlayerIdentifier&, int, int, int, int,
                      const PlayerIdentifier&, int, int);   // 0x754af0
};
extern PlayerList* g_players;   // 0x1279074
extern Sender* g_sender;        // 0x1278c34
extern Rules* g_rules;          // 0x127905c
extern char g_noToggle;         // 0x11b63ea

struct ErrorLog {
    char storage[0x6618];
    ErrorLog();                                                   // 0x485b10
    ~ErrorLog();                                                  // 0x485b70
};
struct Template {
    char pad[8];
    Class* type;
    char padc[0x36c - 12];
    int kind;
    char pad370[0x3fc - 0x370];
    bool enabled;
};
struct TemplateRef {
    unsigned handle;
    TemplateRef(Template*);                                      // 0x71ece0
    ~TemplateRef();                                              // 0x40155f
    Template* Get();                                             // 0x71ed20
};
Template* Load(const Pair&, ErrorLog&);                          // 0x50cc00
struct Factory {
    Item* Create(const Pair&, const Vec3&, const Angles&, bool);  // 0x4f2450
};
extern Factory* g_factory;                                       // 0x12790c4
void LogSlot(const char*, Biped*, Item*, unsigned char);          // 0x88e430
int Report(const wchar_t*, ...);                                  // 0x4811e0

__forceinline void* operator new(unsigned, void* p) { return p; }
inline void operator delete(void*, void*) {}
// Keep distinct storage for the two branches and construct just the requested recipient.
struct Recipient {
    unsigned storage[sizeof(PlayerIdentifier) / sizeof(unsigned)];
    __forceinline const PlayerIdentifier& Init() { return *new (storage) PlayerIdentifier(); }
};
struct Purchases {
    Vec3 itemPos, projectilePos;
    Angles projectileAngles, itemAngles;
    Recipient projectileRecipient, itemRecipient;
};

// FUNCTION: 00725970
void ClientAdjustInventoryWeaponPurchaseMessageHandler(void*, int, Bitstream* stream)
{
    PlayerList* players = g_players;
    PlayerIdentifier pid;
    Pair key;
    unsigned char slot;
    int amount;
    stream->Serialize(pid);
    if (stream->mode == 2) stream->ReadPair(&key);
    else stream->WritePair(&key);
    stream->ReadSlot(&slot, 8);
    stream->SignedBits(&amount, 32);
    Rules* rules = g_rules;
    PlayerObj* active = players->Find(&pid);
    Biped* actor;
    if (active) {
        ActorHandle* h = &active->actor;
        actor = h->Resolve();
        if (!actor || !actor->type->IsA(g_actorClass)) actor = 0;
    } else actor = 0;
    PlayerObj* p = players->Find(&pid);
    if (!p) {
        p = players->Abandoned(&pid);
        if (!p && Report(L"Unable to find a matching player for identifier 0x%I64x in either the active or abandoned lists!",
                        pid.key.lo, pid.key.hi)) __debugbreak();
    }
    if (actor && !actor->Removed() && actor->IsActive(actor->owner.Get()) &&
        rules->Balance(&pid) >= amount) {
        ErrorLog errors;
        TemplateRef ref(Load(key, errors));
        Template* data = ref.Get();
        Purchases orders;
        if (data->type->IsA(g_itemClass)) {
            if (!g_noToggle) {
                Rules* current = g_rules;
                amount = current->Lookup(key);
            }
            if (!actor->Contains(key)) {
                rules->ReceiveMoney(pid, -amount, 0, 0, 2, orders.itemRecipient.Init(), 0, 0);
                Transform* tr = actor->transform.Resolve();
                Vec3& pos = orders.itemPos;
                pos.x = tr->position.x;
                pos.y = tr->position.y;
                pos.z = tr->position.z;
                orders.itemAngles.Set(actor->transform.Resolve()->basis);
                Factory* factory = g_factory;
                Item* item = factory->Create(key, pos, orders.itemAngles, true);
                LogSlot("ObjectManager::ClientAdjustInventoryWeaponPurchaseMessageHandler; add weapon", actor, item, slot);
                LogChannel* ch = g_log;
                if (!ch) {
                    LogLock();
                    ch = g_log;
                    if (!ch) {
                        static LogChannel channel(1, "srm:buyweapon");
                        ch = &channel;
                        g_log = ch;
                    }
                    LogUnlock();
                }
                if (ch->Enabled()) {
                    int f = p->f128;
                    const wchar_t* n = p->name;
                    int c = rules->fc8;
                    Log_FormatMessage(ch, "%S,%d,%d,%d,%d", n, item->Type(), c, f, p->vf80());
                }
                if (slot == 7) {
                    if (item->Type() == 1) slot = actor->SpecialSlot();
                    else slot = actor->NextSlot(!item->checkPickup);
                    LogSlot("ObjectManager::ClientAdjustInventoryWeaponPurchaseMessageHandler; replaced kInvalidWeapon slot", actor, item, slot);
                }
                if (actor->Ready() && actor->HasPending()) {
                    slot = actor->pending;
                    actor->UpdateSlot();
                }
                Item* old = actor->GetSlot(slot)->Get();
                if (old && !old->Removed()) {
                    LogSlot("ObjectManager::ClientAdjustInventoryWeaponPurchaseMessageHandler; drop existing weapon", actor, old, slot);
                    players->QueueApply(new sr::BipedWeaponChange(old));
                }
                players->QueueApply(new sr::BipedWeaponChange(actor, item, slot));
            }
        } else if (data->enabled && actor->CanAdd(data->kind)) {
            rules->ReceiveMoney(pid, -amount, 0, 0, 2, orders.projectileRecipient.Init(), 0, 0);
            Transform* tr = actor->transform.Resolve();
            Vec3& pos = orders.projectilePos;
            pos.x = tr->position.x;
            pos.y = tr->position.y;
            pos.z = tr->position.z;
            orders.projectileAngles.Set(actor->transform.Resolve()->basis);
            Factory* factory = g_factory;
            Item* item = factory->Create(key, pos, orders.projectileAngles, true);
            unsigned char dest = slot;
            if (dest == 7) dest = actor->Available(data->kind, true);
            players->QueueApply(new sr::BipedProjectileChange(actor, item, data->kind, dest, true));
        }
    }
    Sender* sender = g_sender;
    NetMessage reply(0x23);
    reply.Begin(0);
    reply.Serialize(pid);
    reply.End();
    sender->Send(p, &reply);
}
