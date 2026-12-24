// STATUS: MATCH
// DOES: [Network] Takes an arrived packet with a single message apart and lets the message act.
// NAME: Netlib::Messenger::ProcessPacket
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

extern LogObj *g_received, *g_unknown, *g_truncated, *g_mismatch, *g_small;

#define LAZY_LOG(var, g, a, n)                  \
    LogObj* var = g;                            \
    if (var == 0) {                             \
        GetCS()->Enter();                       \
        var = g;                                \
        if (var == 0) {                         \
            static LogObj s(a, n);              \
            var = &s;                           \
            g = var;                            \
        }                                       \
        GetCS()->Leave();                       \
    }

struct Ver { unsigned v; };
extern Ver g_protoVer; // 0x10f5604
struct Address {
    virtual void Format();
    char name[0x4c];
    const char* Name() {
        if (name[0] == 0) Format();
        return name;
    }
};
struct Packet {
    char pad[0x31];
    bool failed;
    char pad32[0x58 - 0x32];
    Address to, from;
    void Read(Ver*); // 0x62f7c0
    void ReadClass(unsigned*); // 0x62f230
};
struct Message {
    virtual const char* Name();
    virtual void v1();
    virtual void Handle();
    virtual void Release();
};
struct MessageClass {
    virtual void v0();
    virtual void v1();
    virtual Message* Read(Packet*);
};
struct Registry { MessageClass* Find(unsigned); }; // 0x667ba0
Registry* GetRegistry(); // 0x6678f0

struct Messenger {
    void Messenger_ProcessPacket(Packet* packet);
};

// FUNCTION: 0065f690
void Messenger::Messenger_ProcessPacket(Packet* packet)
{
    Ver version = {0x80000000};
    packet->Read(&version);
    bool failed = packet->failed;
    if (!failed) {
        if (version.v == g_protoVer.v) {
            unsigned id = 0x80000000;
            packet->ReadClass(&id);
            if (!packet->failed) {
                MessageClass* cls = GetRegistry()->Find(id);
                if (cls) {
                    Message* msg = cls->Read(packet);
                    if (msg) {
                        LAZY_LOG(p, g_received, 1, "messenger")
                        if (p->level >= p->cfg->level)
                            Log_FormatMessage(p, "message '%s' received, calling handler", msg->Name());
                        msg->Handle();
                        msg->Release();
                    }
                } else {
                    LAZY_LOG(p, g_unknown, 3, "messenger")
                    if (p->level >= p->cfg->level)
                        Log_FormatMessage(p, "failed to find message class for message class identifier %u", id);
                }
            } else {
                LAZY_LOG(p, g_truncated, 2, "messenger")
                if (p->level >= p->cfg->level)
                    Log_FormatMessage(p, "packet from %s sent to %s had valid protocol but was too small", packet->from.Name(), packet->to.Name());
            }
        } else {
            LAZY_LOG(p, g_mismatch, 2, "messenger")
            if (p->level >= p->cfg->level) {
                unsigned ver = version.v;
                Log_FormatMessage(p, "packet from %s sent to %s had a bad protocol version %x", packet->from.Name(), packet->to.Name(), ver);
            }
        }
    } else {
        LAZY_LOG(p, g_small, 2, "messenger")
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "packet from %s sent to %s was too small", packet->from.Name(), packet->to.Name());
    }
}
