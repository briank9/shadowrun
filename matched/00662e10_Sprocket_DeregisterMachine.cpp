// STATUS: 84.1% loop pointer base is &machines[i+1].pos.y (orig .x) and the first count test folds into cmp ebx,[ebp] (orig mov eax,[ebp]; cmp ebx,eax)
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

struct Vec3 { int x, y, z; };
struct Machine {                                 // 0x50 bytes
    char name[0x40];
    Vec3 pos;                                    // +0x40
    int pad_4c;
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
            --count;
            for (; i < count; ++i) {
                const Machine& s = machines[i + 1];
                machines[i].name[0] = 0;
                machines[i].pos.x = s.pos.x;
                machines[i].pos.y = s.pos.y;
                machines[i].pos.z = s.pos.z;
                blobs[i] = blobs[i + 1];
            }
        }
    } else {
        LogObj* p = SprocketLog();
        if (p->level >= p->cfg->level)
            Log_FormatMessage(p, "unable to deregister machine, machine not found");
    }
}
