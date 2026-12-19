// STATUS: 6.4% caller passes self in eax (custom/LTCG convention)
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsMonitor;
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

struct MonitorEntry {
    const char* name;
    unsigned int time;
    unsigned int pad;
};

struct MonitorStream {
    int pad00;
    MonitorEntry* m_current;
    int pad08;
    MonitorEntry* m_end;
};

static inline void monitorBegin(const char* name) {
    MonitorStream* s = (MonitorStream*)TlsGetValue(g_tlsMonitor);
    MonitorEntry* e = s->m_current;
    if (e < s->m_end) {
        e->name = name;
        e->time = (unsigned int)__rdtsc();
        s->m_current = e + 1;
    }
}

struct BlockParams {
    unsigned int p3;
    unsigned int f24;
    unsigned char f29;
    unsigned char f28;
    unsigned short pad;
    int f30;
    int f34;
    int f38;
    int f4c;
};

extern "C" void __cdecl hk_00a3c3b0(BlockParams p);

struct BlockCache {
    char pad00[0x24];
    unsigned int f24;
    unsigned char f28;
    unsigned char f29;
    char pad2a[0x6];
    int f30;
    int f34;
    int f38;
    char pad3c[0x8];
    int f44;
    int pad48;
    int f4c;
    int pad50;
    int f54;
};

// FUNCTION: 00a3ca30
void __cdecl hk_00a3ca30(BlockCache* self, unsigned int p1, int p2, unsigned int p3) {
    monitorBegin("TtdecompressBlockCacheW");
    int base = self->f54;
    BlockParams bp;
    bp.p3 = p3;
    bp.f24 = self->f24;
    bp.f29 = self->f29;
    bp.f28 = self->f28;
    bp.f30 = self->f30 + base;
    bp.f34 = self->f34 + base;
    bp.f38 = self->f38 + base;
    int* table = (int*)(self->f44 + base);
    bp.f4c = table[p1 / self->f24] + self->f4c + base;
    hk_00a3c3b0(bp);
    monitorBegin("E");
}
