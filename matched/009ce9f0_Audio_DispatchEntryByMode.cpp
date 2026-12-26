// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Mixes a buffer into a bus, by the kind of its channels (one, two, or several); too short buffers are filled with zeros first.
// NAME: Wwise::Bus_MixBuffer
// FUNCTION: 009ce9f0

struct Entry {
    char pad[6];
    unsigned short count;
    unsigned short nextCount;
};

extern "C" void __cdecl HelperC(Entry* p);

struct SubObj {
    void Fn0(Entry* p, void* ctx);
    void Fn1(Entry* p, void* ctx);
    void Fn2(Entry* p, void* ctx);
};

struct AudioObj {
    int pad00;
    int m_state;
    int pad08;
    int pad0c;
    SubObj m_sub;
    char pad14[0x10];
    int m_field24;

    void Prep(Entry* p, void* ctx);
    int Dispatch(Entry* p, int mode, int unused);
};

int AudioObj::Dispatch(Entry* p, int mode, int unused) {
    if (p->count > 0) {
        if (m_state == 5)
            m_state = 1;
        HelperC(p);
        p->count = p->nextCount;
        Prep(p, &m_field24);
        if (mode == 0) {
            m_sub.Fn0(p, &m_field24);
        } else if (mode == 1) {
            m_sub.Fn1(p, &m_field24);
        } else {
            m_sub.Fn2(p, &m_field24);
        }
    }
    return 1;
}
