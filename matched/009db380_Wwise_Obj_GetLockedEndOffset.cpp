// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Checks under the lock whether a stream needs data and returns the end of its range; else 0.
// NAME: Wwise::StdStream_GetDeadline_009db380
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCS);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCS);

struct Sub {
    char pad[0x84];
    unsigned char m_bActive;
};

struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool vf2c();
    char pad_4[0x64];
    Sub* m_pSub;
    char pad_6c[0x1c];
    unsigned int m_flags;
    char pad_8c[0x8];
    char m_cs[0x18];
    int m_ac;
    int m_b0;
    int GetLockedEndOffset();
};

// FUNCTION: 009db380
int Obj::GetLockedEndOffset() {
    EnterCriticalSection(m_cs);
    if (vf2c()) {
        if (!(m_flags & 0x20) || (m_pSub->m_bActive && !(m_flags & 0x80))) {
            return m_b0 + m_ac;
        }
    }
    LeaveCriticalSection(m_cs);
    return 0;
}
