// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Orders the reading of a number of bytes into a buffer, with priority and a time limit; waits for the end if wanted. Checks the size, which must be a multiple of the block size.
// NAME: Wwise::StdStream_Read_009dbf20
// FUNCTION: 009dbf20

extern "C" {
__declspec(dllimport) void* __stdcall CreateEventW(void*, int, int, const unsigned short*);
__declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
__declspec(dllimport) int __stdcall CloseHandle(void*);
}

struct Dev009dbf20 {
    unsigned char pad00[0x64];
    unsigned long m_uGranularity;
    unsigned char pad68[0x10];
    unsigned long m_timeLo;
    unsigned long m_timeHi;
};

struct Stream009dbf20 {
    unsigned char pad00[0x68];
    unsigned long m_timeLo;
    unsigned long m_timeHi;
    Dev009dbf20* m_pDevice;
    unsigned long pad74;
    unsigned long m_uReqSize;
    unsigned long m_uBlockSize;
    void* m_hEvent;
    unsigned char pad84[0x08];
    char m_cPriority;
    unsigned char pad8D[3];
    unsigned long m_uFlags;
    unsigned char pad94[0x20];
    void* m_pBuffer;
    unsigned long m_uTransferred;
    float m_fDeadline;
    int m_padBits : 3;
    int m_eStatus : 4;
    int m_restBits : 25;

    void SetStatus(long st);
    long Wwise_FUN_009dbf20(
        void* in_pBuffer,
        unsigned long in_uReqSize,
        bool in_bWait,
        char in_cPriority,
        float in_fDeadline,
        unsigned long* out_puSize);
};

long Stream009dbf20::Wwise_FUN_009dbf20(
    void* in_pBuffer,
    unsigned long in_uReqSize,
    bool in_bWait,
    char in_cPriority,
    float in_fDeadline,
    unsigned long* out_puSize)
{
    *out_puSize = 0;
    if (!in_uReqSize || !in_pBuffer || in_cPriority < 0 || in_cPriority > 100 || in_fDeadline < 0.0f) {
        return 0x1f;
    }
    if (m_eStatus == 2 || m_eStatus == 4) {
        return 2;
    }
    if ((in_uReqSize % m_uBlockSize) != 0) {
        return 2;
    }
    m_pBuffer = in_pBuffer;
    m_uTransferred = 0;
    m_uReqSize = in_uReqSize;
    m_uFlags |= 4;
    m_cPriority = in_cPriority;

    unsigned long uGran = m_pDevice->m_uGranularity;
    unsigned long uAligned = ((in_uReqSize + uGran - 1) / uGran) * uGran;
    m_fDeadline = ((float)uGran / (float)uAligned) * in_fDeadline;

    m_timeLo = m_pDevice->m_timeLo;
    m_timeHi = m_pDevice->m_timeHi;

    if (in_bWait) {
        m_hEvent = CreateEventW(0, 1, 0, 0);
        if (!m_hEvent) {
            return 2;
        }
    }
    SetStatus(2);
    if (in_bWait && m_hEvent) {
        WaitForSingleObject(m_hEvent, 0xffffffff);
        CloseHandle(m_hEvent);
        m_hEvent = 0;
    }
    *out_puSize = m_uTransferred;
    return 1;
}
