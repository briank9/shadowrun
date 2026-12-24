// STATUS: MATCH
// DOES: [Network] Reads from the store how earlier matches with this machine as the host ended.
// NAME: Netlib::HostingHistory::Read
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
void* __cdecl Mem_Move(void*, const void*, unsigned);   // 0x636b70
void* __cdecl Mem_Set(void*, int, unsigned);            // 0x636b80
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_hhLog;                          // 0x153ef18

__forceinline LogObj* HhLog()
{
    LogObj* p = g_hhLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_hhLog;
        if (p == 0) {
            static LogObj s(1, "hosting-history:report");
            p = &s;
            g_hhLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

namespace Netlib {
struct Bitstream {
    int pad0[2];
    unsigned char* data;     // +0x08
    int pad1[3];
    unsigned int bits;       // +0x18
    int pad2[5];
    char pad30;
    bool error;              // +0x31
    short pad32;
    int pad3;
    Bitstream(unsigned int size, int a, int b);         // 0x65e170
    ~Bitstream();                                       // 0x65df80
    void BeginRead();                                   // 0x65d160
    void Read32(void* v);                               // 0x65d2a0
    void ReadBool(bool* v);                             // 0x65cca0
    void EndRead();                                     // 0x65d1c0
    __forceinline void SetData(const void* p, unsigned int n) { Mem_Move(data, p, n); }
};
}

struct Message { int pad0[2]; unsigned int size; unsigned char* data; };

struct HostingHistory {
    char pad_0[0x8];
    bool ended;                                  // +0x8
    char pad_9[0xc - 0x9];
    unsigned idx;                                // +0xc
    bool hist[200];                              // +0x10
    void HandleReport(Message* msg);
};

// FUNCTION: 00662730
void HostingHistory::HandleReport(Message* msg)
{
    bool ok = false;
    Mem_Set(hist, 0, 200);
    if (msg->size > 0) {
        Netlib::Bitstream bs(msg->size, 0, 0);
        bs.SetData(msg->data, msg->size);
        bs.BeginRead();
        unsigned v;
        bs.Read32(&v);
        if (v == 0x4040) {
            bs.Read32(&idx);
            if (!bs.error && idx <= 200) {
                for (unsigned i = 0; i < idx; i++)
                    bs.ReadBool(&hist[i]);
                ok = !bs.error;
            }
        }
        bs.EndRead();
    }
    if (!ok) {
        Mem_Set(hist, 0, 200);
        idx = 0;
        ended = true;
        return;
    }
    for (unsigned i = 0; i < idx; i++) {
        LogObj* p = HhLog();
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "%d %s", i, hist[i] ? "success" : "failure");
        }
    }
}
