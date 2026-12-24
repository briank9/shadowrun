// STATUS: MATCH
// DOES: [Network] Takes over the answer of a match server to a connection test, with the state of the match.
// NAME: sr::SrLiveAdvertisedGame::OnQosResponse
extern "C" void* __cdecl memcpy(void* d, const void* s, unsigned int n);

void LogLock();     // 0x471d60
void LogUnlock();   // 0x471d80
struct LogCfg { char pad[9]; char b9, ba, bb; char pad2[0x6c - 0xc]; int level;
    int Th() const { return level; }
    bool On(int lvl) const { return (b9 != 0 || ba != 0 || bb != 0) && lvl >= Th(); } };
struct LogChannel {
    LogCfg* cfg;
    int level;
    int f8;
    LogChannel(int on, const char* name);   // 0x473140
    bool Enabled() const { return cfg->On(level); }
};
void Log_FormatMessage(LogChannel* ch, const char* fmt, ...);   // 0x472900
extern LogChannel* g_gameSearchCh;  // 0x1953ea0

__forceinline LogChannel* GetGameSearchChannel(LogChannel* ch)
{
    if (!ch) {
        LogLock();
        ch = g_gameSearchCh;
        if (!ch) {
            static LogChannel s_ch(1, "network:GameSearch");
            ch = &s_ch;
            g_gameSearchCh = ch;
        }
        LogUnlock();
    }
    return ch;
}

namespace Netlib { struct Bitstream; }
struct CfgFieldSet {
    int d;
    void Log(const char* what);     // 0x951e80
    void Serialize(Netlib::Bitstream& bs);
};

namespace Netlib {
struct Bitstream {
    void* vftable;
    int mode;              // +0x04
    unsigned char* data;   // +0x08
    int pad[9];
    unsigned char b30;
    unsigned char err;     // +0x31
    int pad2[1];
    Bitstream(unsigned short size, int a, int b);   // 0x65e170
    ~Bitstream();                                    // 0x65df80
    void BeginRead();                                // 0x65d160
    void Read(CfgFieldSet* s);                       // 0x951c90
    void Write(CfgFieldSet* s);                      // 0x952880
    void End();                                      // 0x65d1c0
};
}
__forceinline void CfgFieldSet::Serialize(Netlib::Bitstream& bs) {
    if (bs.mode == 2) bs.Read(this); else bs.Write(this);
}

struct NetMsg {
    unsigned char flags;
    char pad[5];
    unsigned short size;   // +6
    unsigned char* data;   // +8
};

namespace Netlib {
struct LiveAdvertisedGame {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04(int src);
    virtual void vf05(NetMsg* msg);     // 0x653520
};
}

namespace sr {
struct SrLiveAdvertisedGame : Netlib::LiveAdvertisedGame {
    char pad_4[0x20c - 4];
    wchar_t name[0x24];       // +0x20c
    bool live;                      // +0x254
    CfgFieldSet fields;             // +0x258
    virtual void vf05(NetMsg* msg);
};

// FUNCTION: 0073a2d0
void SrLiveAdvertisedGame::vf05(NetMsg* msg)
{
    Netlib::LiveAdvertisedGame::vf05(msg);
    if (msg->flags & 8) {
        LogChannel* ch = GetGameSearchChannel(g_gameSearchCh);
        if (ch->Enabled())
            Log_FormatMessage(ch, "advertised game %S game status received", name);
        Netlib::Bitstream bs(msg->size, 0, 0);
        memcpy(bs.data, msg->data, msg->size);
        bs.BeginRead();
        fields.Serialize(bs);
        bs.End();
        live = bs.err == 0;
        fields.Log("qos game status");
    }
}
}
