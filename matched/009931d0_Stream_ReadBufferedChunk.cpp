// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Skips a number of bytes in a bank file, inside the buffer or by a jump in the stream, and gives out how many were skipped.
// NAME: Wwise::BankReader_Skip
// FUNCTION: 0x009931d0

#include <stddef.h>

struct IAkStdStream {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual int Read(void* pBuf, unsigned long uReq, bool bBlock, unsigned char uPriority, float fDeadline, unsigned long* out_puRead);
    virtual void vf05();
    virtual void IsEof(bool* out_pbEof);
    virtual int SetPosition(unsigned long uOffset, int eMoveMethod, bool bBlock, __int64* out_piRealOffset);
    virtual void vf08();
    virtual void vf09();
    virtual int GetStatus();
};

struct BankStreamReader {
    unsigned char* m_pBuf;
    unsigned char* m_pCur;
    unsigned long m_uAvail;
    unsigned long m_uBufSize;
    unsigned long m_uBlockSize;
    unsigned long m_u14;
    unsigned long m_uMemOffset;
    IAkStdStream* m_pStream;
    float m_fThroughput;
    unsigned char m_uPriority;

    int Stream_ReadBufferedChunk(unsigned long uToRead, unsigned long* out_puRead);
};

int BankStreamReader::Stream_ReadBufferedChunk(unsigned long uToRead, unsigned long* out_puRead) {
    *out_puRead = 0;
    int eRes = 1;

    if (m_pStream != NULL) {
        while (uToRead > 0) {
            if (m_uAvail != 0) {
                unsigned long uStep = (m_uAvail < uToRead) ? m_uAvail : uToRead;
                m_pCur += uStep;
                *out_puRead += uStep;
                m_uAvail -= uStep;
                uToRead -= uStep;
            } else if (uToRead > m_uBufSize) {
                __int64 lSkipped;
                eRes = m_pStream->SetPosition(uToRead, 0, true, &lSkipped);
                if (eRes != 1) {
                    break;
                }
                *out_puRead += (unsigned long)lSkipped;
                uToRead -= (unsigned long)lSkipped;
            } else {
                unsigned long uReq = (m_uBufSize / m_uBlockSize) * m_uBlockSize;
                eRes = m_pStream->Read(
                    m_pBuf,
                    uReq,
                    true,
                    m_uPriority,
                    (float)uReq / m_fThroughput,
                    &m_uAvail);
                if (eRes != 1 || m_pStream->GetStatus() != 1) {
                    return eRes;
                }
                bool bEof;
                m_pStream->IsEof(&bEof);
                if (bEof && m_uAvail < uToRead) {
                    return 2;
                }
                m_pCur = m_pBuf + uToRead;
                *out_puRead += uToRead;
                m_uAvail -= uToRead;
                uToRead = 0;
            }
        }
    } else {
        unsigned long uStep = (uToRead < m_uAvail) ? uToRead : m_uAvail;
        *out_puRead = uStep;
        m_uAvail -= uStep;
        m_uMemOffset += *out_puRead;
    }

    return eRes;
}
