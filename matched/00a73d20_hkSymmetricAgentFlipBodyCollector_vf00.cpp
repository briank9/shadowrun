// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);

struct hkPool_00a73d20 {
    char pad0[0x34];
    int max;       // 0x34
    char pad1[0x10];
    void* head;    // 0x48
    int cur;       // 0x4c
    void refit(int type, int zero);
};

extern unsigned long g_hkTlsIndex;

struct hkBase_00a73d20 {
    virtual ~hkBase_00a73d20() {}
};

struct hkCol_00a73d20 : hkBase_00a73d20 {
    void* delDtor(unsigned int flags);
};

// FUNCTION: 00a73d20
void* hkCol_00a73d20::delDtor(unsigned int flags) {
    this->hkBase_00a73d20::~hkBase_00a73d20();
    if (flags & 1) {
        hkPool_00a73d20* p = (hkPool_00a73d20*)TlsGetValue(g_hkTlsIndex);
        if (p->cur >= p->max) {
            p->refit(2, 0);
        }
        p->cur++;
        *(void**)this = p->head;
        p->head = this;
    }
    return this;
}
