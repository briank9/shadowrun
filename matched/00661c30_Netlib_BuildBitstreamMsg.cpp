// STATUS: MATCH
// DOES: [Network] Reads the list of earlier bandwidth tests from the store.
// NAME: Netlib::BandwidthHistory::Read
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

static LogObj* g_bhLog;                          // 0x153e234

__forceinline LogObj* BhLog()
{
    LogObj* p = g_bhLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_bhLog;
        if (p == 0) {
            static LogObj s(1, "bandwidth-history:report");
            p = &s;
            g_bhLog = p;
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
    void ReadTime(void*);                               // 0x66a2f0
    void EndRead();                                     // 0x65d1c0
    __forceinline void SetData(const void* p, unsigned int n) { Mem_Move(data, p, n); }
};
}

struct NamedObj { int pad_0; const char* name; };
NamedObj* __cdecl Singleton_GetLazy(void);       // 0x632250

struct Report {
    int a;
    int b;
    unsigned bps;                                // +8
    bool success;                                // +0xc
    void Format(char* buf, int n) const;         // 0x66a3f0
};

struct Buffer {
    int pad[3];
    unsigned size;
    unsigned char* data;
    unsigned GetSize() const { return size; }
};
struct Message {
    int pad[4];
    Buffer* buffer;
};

struct BandwidthHistory {
    char pad_0;
    bool dirty;                                  // +1
    char pad_2[0xc - 2];
    unsigned count;                              // +0xc
    Report entries[200];                         // +0x10
    void Netlib_BuildBitstreamMsg(Message* msg);
};

// FUNCTION: 00661c30
void BandwidthHistory::Netlib_BuildBitstreamMsg(Message* msg)
{
    bool ok = false;
    Report* history = entries;
    Mem_Set(history, 0, sizeof(entries));
    unsigned size = msg->buffer->GetSize();
    if (size > 0) {
        Netlib::Bitstream bs(msg->buffer->GetSize(), 0, 0);
        bs.SetData(msg->buffer->data, msg->buffer->size);
        bs.BeginRead();
        unsigned version = 0;
        bs.Read32(&version);
        if (version == 0x2020) {
            bs.Read32(&count);
            if (!bs.error && count <= 200) {
                unsigned i = 0;
                if (i < count) {
                    Report* cur = entries;
                    do {
                        bs.ReadBool(&cur->success);
                        bs.ReadTime(cur);
                        bs.Read32(&cur->bps);
                        ++cur;
                    } while (++i < count);
                }
                ok = !bs.error;
            }
        }
        bs.EndRead();
    }
    if (!ok) {
        Mem_Set(history, 0, sizeof(entries));
        count = 0;
        dirty = true;
        return;
    }
    for (unsigned i = 0; i < count; ++i) {
        const Report& r = entries[i];
        char buf[0x15];
        r.Format(buf, sizeof(buf));
        const char* name = Singleton_GetLazy()->name;
        LogObj* p = BhLog();
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "%s: outbound report %d: %s on %s at %dkbps", name, i,
                              r.success ? "success" : "failure", buf, r.bps / 1000);
        }
    }
}
