// STATUS: 90.6% only the name byte store of Assign is scheduled after push esi; mov ecx,edi (original: before push 0)
// DOES: [Network] Fills in the address a message is sent to and puts it into the send queue.
// NAME: Netlib::Sprocket::Send
// Class shapes from the matched sibling 006650c0 (Sprocket::OnReceive).
struct NameBuf { char name[64]; NameBuf() { name[0] = 0; } };
struct Ip { unsigned lo, hi; Ip(unsigned a) : lo(a), hi(0) {} Ip() : lo(0), hi(0x80000000) {} };
struct Port { unsigned v; Port(unsigned a) : v(a) {} Port() : v(0x80000000) {} };
struct EpVal { unsigned port; Ip ip; EpVal(unsigned p, const Ip& a) : port(p), ip(a) {} EpVal() {} };
struct PortAddress : NameBuf {
    virtual void Format();
    EpVal value;
    PortAddress(Port pp, Ip a) { value.port = pp.v; value.ip = a; }
    void Assign(const PortAddress& a) { name[0] = 0; value.port = a.value.port; value.ip.lo = a.value.ip.lo; value.ip.hi = a.value.ip.hi; }
    PortAddress() {}
};
struct Table { void CopyEntry64(PortAddress* address, char* name); };
extern Table g_table;          // 0x153ef88
extern Ip g_ip;                // 0x10f55e8

struct Msg {
    char pad_0[0x58];
    PortAddress to;     // 0x58
    char pad_a8[0xf8 - 0xa8];
    char remote[64];    // 0xf8
};

struct NetMgr {
    char pad_0[0xa7fc];
    unsigned port;      // 0xa7fc
    void Enqueue(Msg* m, int f);     // 0x663da0
    void Send(Msg* m);
};

// FUNCTION: 00664e20
void NetMgr::Send(Msg* m) {
    Port p(port);
    PortAddress a(p, g_ip);
    g_table.CopyEntry64(&a, m->remote);
    m->to.Assign(a);
    Enqueue(m, 0);
}
