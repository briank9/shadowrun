// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives out what the next transfer needs: the file, the place in it, the size (at most that of the device) and whether it is the first piece; notes the start time.
// NAME: Wwise::StdStream_PrepareTransfer
// FUNCTION: 0x009dc0d0

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
}

struct Sub68 {
    unsigned char pad00[0x64];
    unsigned int m_u64;
    unsigned char pad68[0x10];
    unsigned __int64 m_u64_78;
};

struct StreamObj {
    unsigned char pad00[0x08];
    int m_f08;
    int m_f0c;
    unsigned int m_u10;
    unsigned char pad14[0x14];
    int m_f28;
    int m_f2c;
    unsigned __int64 m_u64_30;
    unsigned int m_u38;
    unsigned char m_lock3c[0x18];
    unsigned char pad54[0x04];
    unsigned __int64 m_u64_58;
    unsigned __int64 m_u64_60;
    Sub68* m_p68;
    int m_u6c;
    unsigned int m_u70;
    unsigned int m_u74;
    unsigned char pad78[0x10];
    unsigned int m_uFlags88;

    void Stream_GetPositionLocked(void** out_p8, void** out_p28, bool* out_bFlag, unsigned int* out_uVal);
};

void StreamObj::Stream_GetPositionLocked(void** out_p8, void** out_p28, bool* out_bFlag, unsigned int* out_uVal) {
    *out_p8 = &m_f08;
    EnterCriticalSection(&m_lock3c);
    unsigned int uMax = m_p68->m_u64;
    if (m_u70 > uMax) {
        *out_uVal = uMax;
    } else {
        *out_uVal = m_u70;
    }
    *out_bFlag = ((m_uFlags88 & 8) == 0);
    if (m_uFlags88 & 8) {
        m_u64_30 = m_u64_58 + (unsigned __int64)(m_u74 * m_u10);
        m_uFlags88 &= ~8;
    }
    *out_p28 = &m_f28;
    m_u64_60 = m_p68->m_u64_78;
    LeaveCriticalSection(&m_lock3c);
}
