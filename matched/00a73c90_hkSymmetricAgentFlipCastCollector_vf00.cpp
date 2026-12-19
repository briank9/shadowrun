// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

struct hkPool_00a73c90 {
    char pad0[0x34];
    int max;       // 0x34
    char pad1[0x20];
    void* head;    // 0x58
    int cur;       // 0x5c
    void refit(int type, int zero);
};

extern unsigned long g_hkTlsIndex;

struct hkBase_00a73c90 {
    virtual ~hkBase_00a73c90() {}
};

struct hkCol_00a73c90 : hkBase_00a73c90 {
    void* delDtor(unsigned int flags);
};

// FUNCTION: 00a73c90
void* hkCol_00a73c90::delDtor(unsigned int flags) {
    this->hkBase_00a73c90::~hkBase_00a73c90();
    if (flags & 1) {
        hkPool_00a73c90* p = (hkPool_00a73c90*)TlsGetValue(g_hkTlsIndex);
        if (p->cur >= p->max) {
            p->refit(4, 0);
        }
        p->cur++;
        *(void**)this = p->head;
        p->head = this;
    }
    return this;
}
