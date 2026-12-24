// STATUS: MATCH
// DOES: [Network] Takes the received messages out of the queues and passes them on.
// NAME: Netlib::NetworkManager::ProcessMessages
struct Id { unsigned v; Id() : v(0x80000000) {} };
extern Id g_trunkId;

struct Msg {
    virtual ~Msg();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void Prepare();
    void GetSource(Id* out);
    void MarkDone();
};

struct MsgQueue { bool Pop(Msg** out); };
struct Messenger { void Process(Msg* m); };
extern Messenger g_messenger;
void TrunkPort_Handle(Msg* m);

struct NetHost {
    char pad0[0xb8];
    MsgQueue in;
    char pad1[0xa928 - 0xb8 - sizeof(MsgQueue)];
    MsgQueue trunk;
    void Pump();
};

// FUNCTION: 00632780
void NetHost::Pump()
{
    Msg* m;
    while (in.Pop(&m)) {
        m->Prepare();
        g_messenger.Process(m);
        m->MarkDone();
        delete m;
    }
    while (trunk.Pop(&m)) {
        m->Prepare();
        Id id;
        m->GetSource(&id);
        if (id.v == g_trunkId.v)
            TrunkPort_Handle(m);
        else
            g_messenger.Process(m);
        m->MarkDone();
        delete m;
    }
}
