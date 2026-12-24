// STATUS: MATCH
// DOES: [Economy] The server handles a gift: it moves money from one player to another.
// NAME: NetHandle_ClientGiftPlayer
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
    PlayerIdentifier() {}
};
struct Bitstream {
    virtual ~Bitstream();
    int mode;
    int pad8[0x30 / 4];
    void Begin(int);
    void End();
    void Read(PlayerIdentifier*);
    void Write(PlayerIdentifier*);
    void SignedBits(int*, int);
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
struct Player {
    char pad[0x10];
    PlayerIdentifier id;
};
struct PlayerList { Player* Find(PlayerIdentifier*); };
struct Sender { void Send(Player*, NetMessage*); };
struct Rules;
struct RulesVtable {
    void* methods[0x244 / 4];
    int (__thiscall *Balance)(Rules*, const PlayerIdentifier*);
};
struct Rules {
    RulesVtable* vtable;
    void ReceiveMoney(const PlayerIdentifier&, int, int, int, int,
                      const PlayerIdentifier&, int, int);
};
extern PlayerList* g_players;
extern Sender* g_sender;
extern Rules* g_rules;

// FUNCTION: 00722090
void TransferMoney(void* context, int unused, Bitstream* stream)
{
    PlayerIdentifier from;
    stream->Serialize(from);
    PlayerIdentifier to;
    stream->Serialize(to);
    int amount;
    stream->SignedBits(&amount, 32);

    PlayerList* players = g_players;
    Sender* sender = g_sender;
    Player* source = players->Find(&from);
    Player* target = players->Find(&to);
    Rules* rules = g_rules;
    if (source) {
        if (target && rules->vtable->Balance(rules, &source->id) >= amount) {
            rules->ReceiveMoney(source->id, -amount, 0, 0, 3, PlayerIdentifier(), 0, 0);
            rules->ReceiveMoney(target->id, amount, 0, 0, 3, PlayerIdentifier(), 0, 0);
        }
        NetMessage reply(0x23);
        reply.Begin(0);
        reply.Serialize(from);
        reply.End();
        sender->Send(source, &reply);
    }
}
}
