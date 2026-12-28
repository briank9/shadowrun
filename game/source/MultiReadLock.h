// A lock for several readers or one writer.
#pragma once

class MultiReadLock
{
public:
    MultiReadLock();                                                   // 0x00bbb610
    ~MultiReadLock();                                                  // 0x00bbb640

    long EnterWrite();                                                 // 0x00bbb660  waits until all readers are done
    long LeaveWrite();                                                 // 0x00bbb6a0
    void EnterRead();                                                  // 0x00bbb5b0
    void LeaveRead();                                                  // 0x00bbb600
    long GetWriteDepth() const { return m_writeDepth; }

private:
    char          m_section[0x18];                                     // +0x00  CRITICAL_SECTION
    long          m_writeDepth;                                        // +0x18
    void*         m_noWriterEvent;                                     // +0x1c
    long          m_readers;                                           // +0x20
};
