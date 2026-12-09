// STATUS: 87.4% o/p get ebp/ebx instead of ebx/ebp and scratch regs rotate (eax/ecx/edx); structure, frame, EH and calls match. Virtual (no direct callers)
// Sends a WrapperMessage built on the stack (ctor 0x67d130, inline dtor frees buf).
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;   // 0x11e86d8

struct Stats { void Add(int id, int n); };   // 0x4f5940
Stats* GetStats();                          // 0x4f3da0

struct Hd { int v; };
struct Pad44 { int pad[0x44 / 4]; };
struct Src : Pad44, Hd { };

struct MsgType { unsigned char v; };
__forceinline MsgType TypeOf(const unsigned char* d) { MsgType t; t.v = *d; return t; }

namespace PCNetwork {
struct WrapperMessage {
    char pad_4[0xac];
    void* buf;
    unsigned size;
    unsigned cap;
    char flag;
    WrapperMessage(MsgType t, Src* s, const void* data, unsigned n);   // 0x67d130
    virtual ~WrapperMessage() { if (buf) Mem_FreeOrRelease(buf, g_heap); }
};
}

struct NetObj { char pad_0[0x98]; Src src; };
extern NetObj* g_netObj;   // 0x1940f60

struct Packet {
    char pad_0[0x18];
    unsigned bits;
    char pad_1c[0x38 - 0x1c];
    unsigned char data[1];
    unsigned ComputeBitmapSize();   // 0xbcb1a0
    unsigned char* Data() { return data; }
};

struct Timer { double Elapsed(); };   // 0x669d80
struct Channel {
    char pad_0[0x48];
    Timer timer;
    bool IsBusy();                                   // 0x66ae70
    void Send(PCNetwork::WrapperMessage* m);         // 0x66a800
};
struct Peer { char pad_0[0x1768]; Channel channel; };
struct Owner {
    char pad_0[0xdc];
    int statId;
    char pad_e0[0xb04 - 0xe0];
    Peer* peer;
    Peer* GetPeer() { return peer; }
};

struct Sender {
    void SendPacket(Owner* o, Packet* p, bool force, int a4, int a5);
};

// FUNCTION: 0067dd10
void Sender::SendPacket(Owner* o, Packet* p, bool force, int a4, int a5)
{
    NetObj* g = g_netObj;
    Stats* st = GetStats();
    unsigned sz = p->ComputeBitmapSize();
    st->Add(0x100, 1);
    st->Add(0x101, sz);
    st->Add(o->statId, sz);
    unsigned char* d = p->Data();
    st->Add(TypeOf(d).v + 0x12c, 1);
    Peer* peer = o->GetPeer();
    Channel* c = &peer->channel;
    if (!c->IsBusy()) {
        if (force || c->timer.Elapsed() > 0.25) {
            PCNetwork::WrapperMessage m(TypeOf(d), &g->src, d, sz);
            c->Send(&m);
        }
    }
}
