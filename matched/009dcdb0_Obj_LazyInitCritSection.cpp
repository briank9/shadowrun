// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts a stream that fills its buffers by itself: notes the time, enters it for transfers and wakes the thread; returns 1, or 2 after an error.
// NAME: Wwise::AutoStream_Start
// FUNCTION: 0x009dcdb0

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
    __declspec(dllimport) int __stdcall SetEvent(void*);
}

struct SubObj70 {
    unsigned char pad00[0x0c];
    void* m_hEvent;
    unsigned char pad10[4];
    int m_iCount;
    bool m_bFlag;
    unsigned char pad19[0x0f];
    unsigned char m_lock[0x18];
    unsigned char pad40[0x38];
    int m_f78;
    int m_f7c;
};

struct LazyInitObj {
    unsigned char pad00[0x44];
    unsigned char m_lock44[0x18];
    unsigned char pad5c[0x0c];
    int m_f68;
    int m_f6c;
    SubObj70* m_p70;
    unsigned char pad74[0x5c];
    unsigned int m_flagsD0;

    void Helper(int);
    int Obj_LazyInitCritSection();
};

int LazyInitObj::Obj_LazyInitCritSection() {
    if ((m_flagsD0 & 1) == 0) {
        m_flagsD0 |= 1;
        EnterCriticalSection(&m_lock44);
        Helper(0);
        LeaveCriticalSection(&m_lock44);

        EnterCriticalSection(&m_p70->m_lock);
        SubObj70* p = m_p70;
        if (p->m_bFlag) {
            p->m_bFlag = false;
            if (p->m_iCount > 0) {
                SetEvent(p->m_hEvent);
            }
        }
        LeaveCriticalSection(&m_p70->m_lock);

        m_f68 = m_p70->m_f78;
        m_f6c = m_p70->m_f7c;
    }
    return (m_flagsD0 & 2) ? 2 : 1;
}
