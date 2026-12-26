// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Constructor of the object that keeps the game parameters and switches: empties its lists and tables and creates its locks.
// NAME: Wwise::RTPCMgr_ctor
// FUNCTION: 0x009a4530

extern "C" {
    __declspec(dllimport) void __stdcall InitializeCriticalSection(void*);
}

struct Sub84 {
    int m_u00;
    unsigned char pad04[0x7c];
    int m_u80;

    Sub84() {
        m_u80 = 0;
        m_u00 = -1;
    }
};

struct SubBlock20 {
    unsigned char pad00[0x0c];
    int m_f0c;
    int m_f10;
    int m_f14;
    int m_f18;
    int m_f1c;

    SubBlock20() {
        m_f0c = 0;
        m_f10 = 0;
        m_f14 = 0;
        m_f1c = -1;
    }
};

struct CritSecWrap {
    unsigned char m_cs[0x18];
    CritSecWrap() { InitializeCriticalSection(&m_cs); }
};

struct InitObj {
    virtual void V0();
    Sub84 m_subA;
    Sub84 m_subB;
    SubBlock20 m_sub0;
    SubBlock20 m_sub1;
    SubBlock20 m_sub2;
    SubBlock20 m_sub3;
    CritSecWrap m_lock;

    InitObj();
};

InitObj::InitObj() {
}
