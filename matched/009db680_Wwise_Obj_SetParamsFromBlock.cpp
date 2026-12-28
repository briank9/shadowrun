// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Prepares a stream that fills its buffers by itself: file, size, speed, priority, loop, and the smallest number and size of its buffers.
// NAME: Wwise::AutoStream_Init
// FUNCTION: 009db680

struct FileDesc009db680 {
    __int64 iFileSize;
    unsigned long uSector;
    unsigned long pad0C[5];
};

struct Heuristics009db680 {
    unsigned long u0;
    unsigned long u4;
    unsigned long u8;
    unsigned long uC;
    char cPriority;
};

struct BufSettings009db680 {
    unsigned long uBufferSize;
    unsigned long uMinBufferSize;
    unsigned long uBlockSize;
};

struct LowLevelIO009db680 {
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void f2() = 0;
    virtual void f3() = 0;
    virtual void f4() = 0;
    virtual void f5() = 0;
    virtual unsigned long GetBlockSize(const FileDesc009db680& desc) = 0;
};

extern LowLevelIO009db680* g_pLowLevelIO009db680;

struct AutoStream009db680 {
    unsigned char pad00[0x10];
    FileDesc009db680 m_fileDesc;
    unsigned long pad30[2];
    unsigned long m_u38;
    unsigned long m_u3C;
    unsigned long m_u40;
    unsigned char pad44[0x1C];
    __int64 m_uPos;
    unsigned long pad68[2];
    void* m_pDevice;
    unsigned long pad74;
    unsigned long m_uBufferSize;
    unsigned long m_uBlockSize;
    void* m_hEvent;
    unsigned char pad84[8];
    char m_cPriority;
    unsigned char pad8D[3];
    unsigned int m_b0 : 3;
    unsigned int m_bIsEOF : 1;
    unsigned int m_bIsEmpty : 1;
    unsigned int m_bIsStarted : 1;
    unsigned int m_bRest90 : 26;
    unsigned char pad94[0x0c];
    __int64 m_uA0;
    unsigned long m_uA8;
    unsigned long m_uAC;
    unsigned long m_uB0;
    unsigned long m_uB4;
    unsigned long m_uB8;
    unsigned char padBC[0x10];
    unsigned short m_uCC;
    unsigned char m_uCE;
    unsigned char m_uCF;
    unsigned int m_eStatus : 3;
    unsigned int m_bD0Flag : 1;
    unsigned int m_bRestD0 : 28;

    long Obj_SetParamsFromBlock(
        void* in_pDevice,
        const FileDesc009db680& in_fileDesc,
        const Heuristics009db680& in_heuristics,
        BufSettings009db680* in_pBufSettings,
        unsigned long in_uGranularity);
};

long AutoStream009db680::Obj_SetParamsFromBlock(
    void* in_pDevice,
    const FileDesc009db680& in_fileDesc,
    const Heuristics009db680& in_heuristics,
    BufSettings009db680* in_pBufSettings,
    unsigned long in_uGranularity)
{
    m_pDevice = in_pDevice;
    if (in_fileDesc.iFileSize < 0) {
        return 0x1f;
    }

    m_fileDesc = in_fileDesc;
    m_uPos = 0;

    if (m_fileDesc.uSector > 0) {
        m_bIsEOF = 1;
        m_bD0Flag = 1;
    } else {
        m_bIsEOF = 0;
        m_bD0Flag = 0;
    }

    m_uCC = 0xffff;
    m_uCF = 0xff;
    m_uA0 = 0;
    m_u38 = 0;
    m_u3C = 0;
    m_u40 = 0;

    m_uA8 = in_heuristics.u0;
    m_uAC = in_heuristics.u4;
    m_uB0 = in_heuristics.u8;
    m_uB4 = in_heuristics.uC;
    m_cPriority = in_heuristics.cPriority;

    m_hEvent = 0;
    m_uB8 = 0;

    m_uBlockSize = g_pLowLevelIO009db680->GetBlockSize(in_fileDesc);
    if (!m_uBlockSize) {
        return 2;
    }

    if (!in_pBufSettings) {
        m_uBufferSize = in_uGranularity;
    } else {
        if (in_pBufSettings->uBufferSize != 0) {
            if (((in_pBufSettings->uBufferSize - in_uGranularity) % m_uBlockSize) != 0) {
                return 0x1f;
            }
            m_uBufferSize = in_pBufSettings->uBufferSize;
        } else {
            m_uBufferSize = (in_pBufSettings->uMinBufferSize > in_uGranularity)
                ? in_pBufSettings->uMinBufferSize
                : in_uGranularity;
            if (in_pBufSettings->uBlockSize > 0) {
                unsigned long uRem = m_uBufferSize % in_pBufSettings->uBlockSize;
                if (uRem != 0) {
                    m_uBufferSize += in_pBufSettings->uBlockSize - uRem;
                }
            }
        }
    }

    unsigned long uRem = m_uBufferSize % m_uBlockSize;
    if (uRem != 0) {
        m_uBufferSize += m_uBlockSize - uRem;
    }

    m_uCE = 0;
    m_eStatus = 0;
    m_bIsEmpty = 0;
    if (m_fileDesc.iFileSize == 0) {
        m_bIsEmpty = 1;
    }
    m_bIsStarted = 0;
    return 1;
}
