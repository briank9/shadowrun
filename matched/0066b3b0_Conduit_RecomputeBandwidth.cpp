// STATUS: MATCH
// DOES: [Network] Sets the bandwidth of a connection and works out how many packets of which size are sent.
// NAME: Netlib::Conduit::SetCurrentBandwidth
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

extern LogObj* g_bandwidthLog;                     // 0x17b77e4

unsigned DefaultPacketSize();
unsigned Align8_ComputeSlotSize(unsigned bytes);
unsigned PacketOverhead();

struct Conduit {
    virtual void BuildName();
    char name[0x170];
    char pad174[0x1dc - 0x174];
    unsigned maxRate;
    char pad1e0[0x518 - 0x1e0];
    unsigned bandwidth;
    int pad51c;
    unsigned interval, payloadBits, payloadBytes, packetBits, packetBytes;
    float packetRate;
    const char* Name() { if (!name[0]) BuildName(); return name; }
    void RecomputeBandwidth(unsigned bits);
};

// FUNCTION: 0066b3b0
void Conduit::RecomputeBandwidth(unsigned bits)
{
    bandwidth = bits;
    float rate = float(bandwidth) / (8 * DefaultPacketSize());
    float limit = float(maxRate);
    if (rate > limit) {
        packetRate = limit;
        packetBits = unsigned(bandwidth / packetRate) + 1;
    } else {
        packetBits = 8 * DefaultPacketSize();
        packetRate = rate;
    }
    packetBytes = Align8_ComputeSlotSize(packetBits / 8);
    packetBits = 8 * packetBytes;
    unsigned payload = packetBytes - PacketOverhead();
    payloadBits = 8 * payload;
    LogObj* p = g_bandwidthLog;
    payloadBytes = payload;
    interval = packetBits * 1000 / bandwidth;

    if (p == 0) {
        GetCS()->Enter();
        p = g_bandwidthLog;
        if (p == 0) {
            static LogObj s(1, "conduit:bandwidth");
            p = &s;
            g_bandwidthLog = p;
        }
        GetCS()->Leave();
    }
    if (p->level >= p->cfg->level)
        Log_FormatMessage(p, "%s: current bandwidth set to %fkbps, rate=%f, packet size=%d, payload size=%d",
                          Name(), bandwidth / 1000.0f, packetRate, packetBits, payloadBits);
}
