// STATUS: MATCH
// DOES: [Network] Queues a piece of voice chat for a machine; when 32 pieces wait, the oldest is thrown away.
// NAME: Netlib::VoiceDataPipe::Add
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
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);   // 0x6337a0
void* __cdecl Mem_Move(void*, const void*, unsigned);               // 0x636b70
void __cdecl Voice_Measure(const void* data, unsigned len, int* out); // 0x6719b0

extern LogObj* g_voiceLog;                       // 0x17b77d0

__forceinline LogObj* VoiceLog()
{
    LogObj* p = g_voiceLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_voiceLog;
        if (p == 0) {
            static LogObj s(2, "voice");
            p = &s;
            g_voiceLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Named {
    virtual void Build();
    char name[1];                                // +4
    const char* Name() { if (name[0] == 0) Build(); return name; }
};

struct Client {
    char pad_0[0x48];
    Named named;                                 // +0x48
    char pad_50[0xdc - 0x50];
    unsigned id;                                 // +0xdc
};

struct Id { int v; };
struct SenderBase { int pad_0[0x44 / 4]; };
struct Sender : SenderBase, Id {};                // Id at +0x44

struct VoiceInfo {
    char pad_0[4];
    bool flag;                                   // +4
    char pad_5[0x44 - 5];
    Id id;                                       // +0x44
};

struct VoiceEntry {
    int a;                                       // +0
    int measure;                                 // +4
    unsigned len;                                // +8
    VoiceInfo info;                              // +0xc
};

namespace Netlib {
struct VoiceDataPipe {
    void* vtbl;
    VoiceEntry* entries;                         // +4
    unsigned head;                               // +8
    int count;                                   // +0xc
    char* buf;                                   // +0x10
    char pad_14[0x20 - 0x14];
    Client* client;                              // +0x20
    void vf01(int a, Sender* from, const void* data, unsigned len);
};
}

// FUNCTION: 0066b000
void Netlib::VoiceDataPipe::vf01(int a, Sender* from, const void* data, unsigned len)
{
    if (count == 32) {
        LogObj* p = VoiceLog();
        if (p->level >= p->cfg->level) {
            Log_FormatMessage(p, "Voice> VoiceDataPipe buffer size limit reached; throwing out old voice data intended for Client #%u [%s]",
                              client->id, client->named.Name());
        }
        head = (head + 1) & 0x1f;
        count--;
    }
    unsigned n = len < 100 ? len : 100;
    int m = 0;
    Voice_Measure(data, n, &m);
    unsigned idx = (head + count) & 0x1f;
    entries[idx].a = a;
    VoiceInfo& vi = entries[idx].info;
    const Id* pid = from;
    vi.id = *pid;
    vi.flag = false;
    entries[idx].len = n;
    entries[idx].measure = m;
    Mem_Move(buf + idx * 100, data, n);
    count++;
}
