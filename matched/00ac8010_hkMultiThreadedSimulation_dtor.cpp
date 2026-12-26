// STATUS: MATCH
// FUNCTION: 0x00ac8010
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /arch:SSE2
// DOES: [Physics] Destroys the simulation for several threads with its locks and lists.
// NAME: hkMultiThreadedSimulation_dtor

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* lpCriticalSection);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_tlsIdx; // 0x195b754

struct hkSemaphore {
    void* m_handle;
    void __thiscall enter();       // 0xa4a270
    void __thiscall leave(int n);  // 0xa4a280
    ~hkSemaphore();                // 0xa4a260
};

extern "C" hkSemaphore g_csSem;    // 0x195b8f0
extern "C" void* g_csListHead;     // 0x195b8e8

struct hkTempMem {
    void freeBlock(void* p, int size, int tag); // 0xa49ce0
};

struct hkArray8 {
    void* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;
    ~hkArray8() {
        if ((m_capacityAndFlags & 0x80000000u) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffffu;
            hkTempMem* mem = (hkTempMem*)TlsGetValue(g_tlsIdx);
            mem->freeBlock(m_data, cap * 8, 0x15);
        }
    }
};

struct hkCriticalSection {
    int pad0;                  // 0x00
    hkCriticalSection* m_prev; // 0x04
    hkCriticalSection* m_next; // 0x08
    char m_cs[24];             // 0x0c..0x23
    ~hkCriticalSection() {
        DeleteCriticalSection(m_cs);
        g_csSem.enter();
        if (m_prev) {
            m_prev->m_next = m_next;
        } else {
            g_csListHead = m_next;
        }
        if (m_next) {
            m_next->m_prev = m_prev;
        }
        g_csSem.leave(1);
    }
};

struct hkMemberBda470 {
    char pad[0x200];
    ~hkMemberBda470(); // 0xbda470
};

struct hkBaseObjectInline {
    virtual ~hkBaseObjectInline() {}
    int pad4[2];
}; // size 0x0c

struct hkDer : public hkBaseObjectInline { virtual ~hkDer() {} };
struct hkSub50 {
    hkDer m_50;    // 0x50
    hkDer m_5c;    // 0x5c
    hkDer m_68;    // 0x68
};

struct hkContinuousSimulation {
    virtual ~hkContinuousSimulation(); // 0xb1b010
    int pad4[0x4c / 4];
}; // size 0x50

struct hkMultiThreadedSimulation : public hkContinuousSimulation {
    hkSub50 m_sub50;            // 0x50..0x73
    int pad74;
    hkArray8 m_78;              // 0x78
    int pad84;
    hkCriticalSection m_88;     // 0x88 (cs at 0x94)
    int padAc[3];
    hkArray8 m_b8;              // 0xb8
    int padC4;
    hkCriticalSection m_c8;     // 0xc8 (cs at 0xd4)
    int padEc[5];
    hkSemaphore m_100;          // 0x100
    int pad104[15];
    hkCriticalSection m_140;    // 0x140 (cs at 0x14c)
    int pad164[7];
    hkMemberBda470 m_180;       // 0x180..0x37f
    hkCriticalSection m_380;    // 0x380 (cs at 0x38c)
    int pad3A4[7];
    hkCriticalSection m_3c0;    // 0x3c0 (cs at 0x3cc)

    virtual ~hkMultiThreadedSimulation();
};

hkMultiThreadedSimulation::~hkMultiThreadedSimulation() {
}
