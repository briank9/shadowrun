// STATUS: 10.6% hk_00a40ba0 takes self in eax (custom/LTCG convention)
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_tlsMonitor;
extern "C" unsigned __int64 __rdtsc(void);
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(__rdtsc)
#pragma intrinsic(_ReadWriteBarrier)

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
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        s->m_current = e + 1;
    }
}

struct AllocVtbl {
    virtual void v0();
    virtual void v1();
    virtual int allocA(int key, int size);
    virtual int allocB(int key, int size);
};

struct Cache {
    char pad00[0x10];
    int m_stride;
    char pad14[0x10];
    unsigned int m_blockSize;
};

extern "C" void hk_00a40ba0(Cache* c, int a, int b, int d);

// FUNCTION: 00a40ca0
extern "C" int hk_00a40ca0(Cache* c, unsigned int offset, int count, AllocVtbl** outAlloc) {
    monitorBegin("TtcacheD");
    int size = c->m_blockSize * count * 4;
    int key = (int)(offset / c->m_blockSize) * (c->m_stride + 1) + (int)c;
    int res = (*outAlloc)->allocA(key, size);
    if (!res) {
        res = (*outAlloc)->allocB(key, size);
        if (!res) {
            monitorBegin("E");
            return 0;
        }
        hk_00a40ba0(c, offset, res, count);
    }
    monitorBegin("E");
    return res;
}
