// STATUS: 5.9%
// FUNCTION: 0x00992f70
// COMPILER: 1310
// FLAGS: /O2 /Gy

#include <string.h>

struct IStream {
    virtual void V0();
    virtual void V1();
    virtual void V2();
    virtual void V3();
    virtual int Read(void* pBuf, unsigned int uSize, bool bWait, unsigned char uPriority, float fDeadline, unsigned int* out_puRead); // 0x10
    virtual void V5();
    virtual void Cancel(unsigned int* io_p); // 0x18
    virtual void V7();
    virtual void V8();
    virtual void V9();
    virtual int GetStatus(); // 0x28
};

struct BankOwner {
    unsigned char pad00[0xdc];
    unsigned char m_bCancel;
};

struct BankReader {
    unsigned char* m_pBuf;         // 0x00
    unsigned char* m_pReadPos;     // 0x04
    unsigned int m_uRemaining;     // 0x08
    unsigned int m_uBufSize;       // 0x0c
    unsigned int m_uGranularity;   // 0x10
    unsigned int pad14;            // 0x14
    unsigned char* m_pMemPos;      // 0x18
    IStream* m_pStream;            // 0x1c
    float m_fThroughput;           // 0x20
    unsigned char m_uPriority;     // 0x24
    unsigned char pad25[3];
    BankOwner* m_pOwner;           // 0x28

    int Stream_ReadBytes(void* in_pDst, unsigned int in_uSize, unsigned int* out_puRead);
};

int BankReader::Stream_ReadBytes(void* in_pDst, unsigned int in_uSize, unsigned int* out_puRead) {
    *out_puRead = 0;
    int eRes = 1;

    if (m_pStream != 0) {
        while (in_uSize > 0) {
            if (m_pOwner->m_bCancel) {
                eRes = 0x35;
                break;
            }

            if (m_uRemaining != 0) {
                unsigned int uCopy = (m_uRemaining < in_uSize) ? m_uRemaining : in_uSize;
                memcpy(in_pDst, m_pReadPos, uCopy);
                m_pReadPos += uCopy;
                *out_puRead += uCopy;
                in_pDst = (unsigned char*)in_pDst + uCopy;
                in_uSize -= uCopy;
                m_uRemaining -= uCopy;
            } else {
                if (in_uSize >= m_uBufSize) {
                    unsigned int uAligned = (in_uSize / m_uGranularity) * m_uGranularity;
                    unsigned int uRead;
                    eRes = m_pStream->Read(in_pDst, uAligned, true, m_uPriority, (float)uAligned / m_fThroughput, &uRead);
                    if (eRes != 1 || m_pStream->GetStatus() != 1) {
                        return eRes;
                    }
                    in_pDst = (unsigned char*)in_pDst + uRead;
                    in_uSize -= uRead;
                    *out_puRead += uRead;
                    if (in_uSize >= m_uBufSize) {
                        unsigned int uDummy;
                        m_pStream->Cancel(&uDummy);
                        return 2;
                    }
                } else {
                    unsigned int uAligned = (m_uBufSize / m_uGranularity) * m_uGranularity;
                    eRes = m_pStream->Read(m_pBuf, uAligned, true, m_uPriority, (float)uAligned / m_fThroughput, &m_uRemaining);
                    if (eRes != 1 || m_pStream->GetStatus() != 1) {
                        return eRes;
                    }
                    m_pReadPos = m_pBuf;
                    if (m_uRemaining == 0) {
                        break;
                    }
                }
            }
        }
    } else {
        unsigned int uCopy = (in_uSize < m_uRemaining) ? in_uSize : m_uRemaining;
        *out_puRead = uCopy;
        m_uRemaining -= uCopy;
        memcpy(in_pDst, m_pMemPos, *out_puRead);
        m_pMemPos += *out_puRead;
    }

    return eRes;
}
