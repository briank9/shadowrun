// STATUS: 74.8% scratch regs one step off at the type byte (movzx ecx vs eax, push 1 order) and the msg ctor arg setup; volatile g read at the ctor call helps a little
// DOES: [Networking] Logs a packet when logging is on, counts its size and type in the network statistics, and sends it on the owner's peer channel when forced or when the channel is idle for more than half a second.
// NAME: Sender::SendPacket
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;   // 0x11e86d8

struct Stats { void Add(int id, int n); };   // 0x4f5940
Stats* GetStats();                          // 0x4f3da0

struct Hd { int v; };
struct Pad44 { int pad[0x44 / 4]; };
struct Src : Pad44, Hd { };

template<class T> inline T Tn(T x){ return x ? x : x; }
struct MsgType { unsigned char v; };
__forceinline MsgType TypeOf(const unsigned char* d) { MsgType t; t.v = *d; return t; }

namespace PCNetwork {
struct WrapperMessage {
    char pad_4[0x8];
    int extra;
    char pad_10[0xac - 0xc];
    void* buf;
    unsigned size;
    unsigned cap;
    char flag;
    WrapperMessage(MsgType t, Src* s, const void* data, unsigned n);   // 0x67d130
    virtual ~WrapperMessage() { if (buf) Mem_FreeOrRelease(buf, g_heap); }
};
}

struct NetObj { char pad_0[0x98]; Src src; };
extern NetObj* g_netObj2;   // 0x193f658
extern char g_logOn;    // 0x12790d5
extern char g_logOff;   // 0x12791d9

struct Packet {
    char pad_0[0x18];
    unsigned bits;
    char pad_1c[0x38 - 0x1c];
    unsigned char data[1];
    unsigned ComputeBitmapSize();   // 0xbcb1a0
    void Accumulate(void* dst, int a, int b, int c);   // 0x65dd90
    unsigned char* Data() { return data; }
};

struct Timer { double Elapsed(); };   // 0x669d80
struct Channel {
    char pad_0[0x48];
    Timer timer;
    bool IsBusy();                                   // 0x66ae70
    void Send(PCNetwork::WrapperMessage* m);         // 0x66a800
};
struct Peer { char pad_0[0x56c]; int deltas; char pad_570[0x1768 - 0x570]; Channel channel; };
struct Owner {
    char pad_0[0xdc];
    int statId;
    char pad_e0[0xb04 - 0xe0];
    Peer* peer;
    Peer* GetPeer() { return peer; }
};

struct NetObj;
struct MsgHolder {
    PCNetwork::WrapperMessage m;
    MsgHolder(MsgType t, NetObj* g, const void* data, unsigned n, int x) : m(t, &g->src, data, n) { m.extra = x; }
};

struct Sender {
    void Log(Packet* p, NetObj* g, bool force);   // 0x4cdcb0
    void SendPacket(Owner* o, Packet* p, bool force, int a4, int a5, int a6);
};

// FUNCTION: 0067db50
void Sender::SendPacket(Owner* o, Packet* p, bool force, int a4, int a5, int a6)
{
    NetObj* g = g_netObj2;
    Stats* st = GetStats();
    if (g_logOn && !g_logOff)
        Log(p, g, force);
    unsigned sz = p->ComputeBitmapSize();
    st->Add(0x100, 1);
    st->Add(0x101, sz);
    st->Add(o->statId, sz);
    unsigned char* d = p->Data();
    st->Add(TypeOf(d).v + 0x12c, 1);
    Channel* c = &o->GetPeer()->channel;
    bool busy = c->IsBusy();
    p->Accumulate(&o->GetPeer()->deltas, 0, 0, 0);
    if (!busy) {
        if (force || c->timer.Elapsed() > 0.5) {
            MsgHolder h(TypeOf(d), (NetObj*)*(NetObj* volatile*)&g, d, sz, a6);
            c->Send(&h.m);
        }
    }
}
