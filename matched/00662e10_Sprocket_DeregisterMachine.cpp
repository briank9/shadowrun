// STATUS: MATCH
// NOTE: Tn (x ? x : x) emits no code, it only makes the first test of count load it into a register
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Network] Gives up one use of a machine in the table of known machines and removes it after the last.
// NAME: Netlib::MachineTable::Deregister
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
// Sprocket machine table: drop a reference; when it reaches 0, shift the later entries down.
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

extern LogObj* g_sprocketLog;                    // 0x153ef60

__forceinline LogObj* SprocketLog()
{
    LogObj* p = g_sprocketLog;
    if (p == 0) {
        GetCS()->Enter();
        p = g_sprocketLog;
        if (p == 0) {
            static LogObj s(2, "sprocket");
            p = &s;
            g_sprocketLog = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Vec3 { int x, y, z;   };
struct Machine {                                 // 0x50 bytes
    char name[0x40];
    Vec3 pos;                                    // +0x40
    int pad_4c;
    __forceinline Machine& operator=(const Machine& o) { name[0] = 0; pos = o.pos; return *this; }
};
struct Blob64 { int d[16]; };

struct MachineTable {
    unsigned count;                              // +0
    int refs[0x22];                              // +4
    Machine machines[31];                        // +0x8c
    char pad_a3c[0xa88 - 0xa3c];
    Blob64 blobs[32];                            // +0xa88
    void Find(unsigned* out, unsigned key);      // 0x662d90
    void DeregisterMachine(unsigned id);
};

// FUNCTION: 00662e10
void MachineTable::DeregisterMachine(unsigned id)
{
    Find(&id, id);
    unsigned i = id;
    if (i != 0x80000000) {
        if (--refs[i] == 0) {
            --count; if (i < Tn(count)) for (; i < count; ++i) {
                Machine& d = machines[i]; d.name[0] = 0;
                machines[i].pos.x = machines[i + 1].pos.x; machines[i].pos.y = machines[i + 1].pos.y; machines[i].pos.z = machines[i + 1].pos.z;
                blobs[i] = blobs[i + 1];
            }
        }
    } else {
        LogObj* p = SprocketLog();
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "unable to deregister machine, machine not found");
    }
}
