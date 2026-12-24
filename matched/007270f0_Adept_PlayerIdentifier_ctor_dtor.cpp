// STATUS: MATCH
// DOES: [Economy] The server handles buying or giving up a spell or tech item: checks the money, takes it and changes the items of the player.
// NAME: NetHandle_ClientAdjustInventory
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
    void Begin(int);                                   // 0x65cd70
    void End();                                        // 0x65d140
    void Read(PlayerIdentifier*);                      // 0x67a080
    void Write(PlayerIdentifier*);                     // 0x67a060
    void ReadBool(bool*);                              // 0x65cca0
    void WriteBool(bool*);                             // 0x65cc60
    void ReadNamed(const wchar_t* name, int* v);       // 0x881570
    void ReadNamedB(const wchar_t* name, int* v);      // 0x946e60
    void SignedBits(int*, int);                        // 0x65da30
    void Serialize(PlayerIdentifier& id) {
        if (mode == 2)
            Read(&id);
        else
            Write(&id);
    }
    void SerBool(bool* b) {
        if (mode == 2)
            ReadBool(b);
        else
            WriteBool(b);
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
extern LogChannel* g_techLog;    // 0x1942f80
extern LogChannel* g_magicLog;   // 0x1942f6c

struct Player {
    char pad[0x10];
    PlayerIdentifier id;        // +0x10
    char pad60[0x80 - 0x60];
    // vtable at 0 -- see below
};
struct PlayerObj {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual unsigned char vf80();
    char pad4[0x10 - 4];
    PlayerIdentifier id;          // +0x10
    char pad60[0x128 - 0x60];
    int f128;                     // +0x128
    char pad12c[0x224 - 0x12c];
    const wchar_t* name;          // +0x224
    bool HasTech(int id);         // 0x77d040
    bool HasMagic(int id);        // 0x77d060
};
struct PlayerList {
    PlayerObj* Find(PlayerIdentifier*);                  // 0x4ec640
    void BuyTech(PlayerObj* p, int id, int flag, int mapping);   // 0x726620
    void BuyMagic(PlayerObj* p, int id, int flag, int mapping);  // 0x726570
};
struct Sender { void Send(PlayerObj*, NetMessage*); };  // 0x67eb10
struct Rules {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v5a();
    virtual void v5b();
    virtual void v5c();
    virtual void v5d();
    virtual void v5e();
    virtual void v5f();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v6a();
    virtual void v6b();
    virtual void v6c();
    virtual void v6d();
    virtual void v6e();
    virtual void v6f();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v7a();
    virtual void v7b();
    virtual void v7c();
    virtual void v7d();
    virtual void v7e();
    virtual void v7f();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v8a();
    virtual void v8b();
    virtual void v8c();
    virtual void v8d();
    virtual void v8e();
    virtual void v8f();
    virtual void v90();
    virtual int Balance(const PlayerIdentifier*);   // +0x244
    char pad4[0xc8 - 4];
    int fc8;                                        // +0xc8
    int Lookup(int id);                             // 0x755730
    void ReceiveMoney(const PlayerIdentifier&, int, int, int, int,
                      const PlayerIdentifier&, int, int);   // 0x754af0
};
extern PlayerList* g_players;   // 0x1279074
extern Sender* g_sender;        // 0x1278c34
extern Rules* g_rules;          // 0x127905c
extern char g_noToggle;         // 0x11b63ea

__forceinline bool Has(PlayerObj* p, bool tech, int techId, int magicId)
{
    return tech ? p->HasTech(techId) : p->HasMagic(magicId);
}

// FUNCTION: 007270f0
void BuyAbility(void* context, int unused, Bitstream* stream)
{
    PlayerIdentifier pid;
    stream->Serialize(pid);
    bool tech = false;
    stream->SerBool(&tech);
    int techId = -1;
    int magicId = -1;
    if (tech)
        stream->ReadNamed(L"tech", &techId);
    else
        stream->ReadNamed(L"magic", &magicId);
    union { bool b; int i; } flag2;
    stream->SerBool(&flag2.b);
    int amount;
    stream->SignedBits(&amount, 0x20);
    if (flag2.b && !g_noToggle)
    {
        Rules* r = g_rules;
        amount = tech ? r->Lookup(techId) : r->Lookup(magicId);
    }
    int mapping = -1;
    stream->ReadNamedB(L"control mapping", &mapping);

    Sender* sender = g_sender;
    PlayerList* players = g_players;
    PlayerObj* p = players->Find(&pid);
    Rules* rules = g_rules;
    if (!p)
        return;
    if (rules->Balance(&p->id) < amount)
        return;
    if (flag2.b) {
        if (tech) { if (!p->HasTech(techId)) goto buy; goto send; }
        else { if (!p->HasMagic(magicId)) goto buy; goto send; }
    } else {
        if (tech) { if (p->HasTech(techId)) goto buy; goto send; }
        else { if (!p->HasMagic(magicId)) goto send; }
    }
buy:
    {
        rules->ReceiveMoney(p->id, -amount, 0, 0, 2, PlayerIdentifier(), 0, 0);
        if (tech) {
            LogChannel* ch = g_techLog;
            if (!ch) {
                LogLock();
                ch = g_techLog;
                if (!ch) {
                    static LogChannel s_tech(1, "srm:buytech");
                    ch = &s_tech;
                    g_techLog = ch;
                }
                LogUnlock();
            }
            if (ch->Enabled()) {
                int f = p->f128; const wchar_t* n = p->name; int c = rules->fc8;
                Log_FormatMessage(ch, "%S,%d,%d,%d,%d", n, techId, c, f, p->vf80());
            }
            players->BuyTech(p, techId, flag2.i, mapping);
        } else {
            LogChannel* ch = g_magicLog;
            if (!ch) {
                LogLock();
                ch = g_magicLog;
                if (!ch) {
                    static LogChannel s_magic(1, "srm:buymagic");
                    ch = &s_magic;
                    g_magicLog = ch;
                }
                LogUnlock();
            }
            if (ch->Enabled()) {
                int f = p->f128; const wchar_t* n = p->name; int c = rules->fc8;
                Log_FormatMessage(ch, "%S,%d,%d,%d,%d", n, magicId, c, f, p->vf80());
            }
            players->BuyMagic(p, magicId, flag2.i, mapping);
        }
    }
send:
    NetMessage reply(0x23);
    reply.Begin(0);
    reply.Serialize(pid);
    reply.End();
    sender->Send(p, &reply);
}
