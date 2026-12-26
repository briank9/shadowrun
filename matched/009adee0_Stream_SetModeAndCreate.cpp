// STATUS: MATCH
// DOES: [Audio] Switches a container between random and sequence playback: creates the playlist that fits and forgets the state of playback.
// NAME: Wwise::RanSeqCntr_SetMode

// FLAGS: /O2 /Gy
// COMPILER: 1310

extern long g_poolId;
extern void* __cdecl AkAlloc(unsigned int size, long poolId);

struct BackendBase {
    virtual void V0();
    virtual int V4();
    virtual void V8();
};

struct BackendA : BackendBase {
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    BackendA();
    void* operator new(unsigned int size, long poolId) { return AkAlloc(size, poolId); }
    void operator delete(void*, long) {}
};

struct BackendB : BackendBase {
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_c;
    BackendB();
    void* operator new(unsigned int size, long poolId) { return AkAlloc(size, poolId); }
    void operator delete(void*, long) {}
};

struct StreamObj {
    unsigned char pad0[0xac];
    BackendBase* m_pBackend;
    unsigned char padb0[0x34];
    int m_b0 : 6;
    int m_mode : 3;

    void Obj_ReleaseAllChunksAndBuffers();
    int Stream_SetModeAndCreate(int mode);
};

// FUNCTION: 009adee0
int StreamObj::Stream_SetModeAndCreate(int mode) {
    int eR = 1; if (mode != m_mode) {
    int eRes = 1;
    m_mode = mode;
    if (m_pBackend) m_pBackend->V8();
    if (m_mode == 1) m_pBackend = new (g_poolId) BackendA();
    else m_pBackend = new (g_poolId) BackendB();
    if (m_pBackend) {
        eRes = m_pBackend->V4();
        if (eRes != 1) {
            m_pBackend->V8();
            m_pBackend = 0;
            Obj_ReleaseAllChunksAndBuffers();
            return eRes;
        }
    } else eRes = 2;
    Obj_ReleaseAllChunksAndBuffers();
    eR = eRes; } return eR;
}
